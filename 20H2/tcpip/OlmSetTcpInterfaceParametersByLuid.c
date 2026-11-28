/*
 * XREFs of OlmSetTcpInterfaceParametersByLuid @ 0x1C00FCB50
 * Callers:
 *     TcpSetAllInterfaceParameters @ 0x1C00FA3A0 (TcpSetAllInterfaceParameters.c)
 * Callees:
 *     OlmDereferenceInterface @ 0x1C0002384 (OlmDereferenceInterface.c)
 *     OlmSearchInterfaceFromLuid @ 0x1C00FCB28 (OlmSearchInterfaceFromLuid.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C00FD020 (OlmUpdateTcpInterfaceParameters.c)
 *     OlmValidateTcpInterfaceParameters @ 0x1C00FD060 (OlmValidateTcpInterfaceParameters.c)
 */

__int64 __fastcall OlmSetTcpInterfaceParametersByLuid(void *a1, __int64 a2)
{
  KIRQL v4; // bp
  PVOID *v5; // rax
  PVOID *v6; // rdi
  __int16 v8; // ax
  KSPIN_LOCK *v9; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = OlmSearchInterfaceFromLuid(a1);
  v6 = v5;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v5 + 56);
    v8 = *(_WORD *)(a2 + 2);
    if ( v8 != -1 )
      *(_WORD *)(a2 + 2) = 100 * v8;
    if ( (unsigned __int8)OlmValidateTcpInterfaceParameters(a2) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v6 + 3);
      KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
      OlmUpdateTcpInterfaceParameters(v6, a2);
      v9 = (KSPIN_LOCK *)(v6 + 3);
    }
    else
    {
      v9 = &InterfaceListLock;
    }
    KeReleaseSpinLock(v9, v4);
    OlmDereferenceInterface((volatile signed __int32 *)v6);
    return 0LL;
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v4);
    return 3221226021LL;
  }
}
