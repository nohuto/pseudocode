/*
 * XREFs of OlmSetTcpInterfaceParametersByLuid @ 0x1C01037C0
 * Callers:
 *     TcpSetAllInterfaceParameters @ 0x1C00ED390 (TcpSetAllInterfaceParameters.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C0089500 (_OlmDereferenceInterface.c)
 *     OlmSearchInterfaceFromLuid @ 0x1C0103750 (OlmSearchInterfaceFromLuid.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C0103FE0 (OlmUpdateTcpInterfaceParameters.c)
 *     OlmValidateTcpInterfaceParameters @ 0x1C01043A4 (OlmValidateTcpInterfaceParameters.c)
 *     _OlmReferenceInterface @ 0x1C0104B50 (_OlmReferenceInterface.c)
 */

__int64 __fastcall OlmSetTcpInterfaceParametersByLuid(void *a1, __int64 a2)
{
  KIRQL v4; // bp
  PVOID *v5; // rax
  KSPIN_LOCK *v6; // rdi
  __int16 v8; // ax
  KSPIN_LOCK *v9; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = OlmSearchInterfaceFromLuid(a1);
  v6 = (KSPIN_LOCK *)v5;
  if ( v5 )
  {
    OlmReferenceInterface(v5, 2355LL);
    v8 = *(_WORD *)(a2 + 2);
    if ( v8 != -1 )
      *(_WORD *)(a2 + 2) = 100 * v8;
    if ( (unsigned __int8)OlmValidateTcpInterfaceParameters(a2) )
    {
      KeAcquireSpinLockAtDpcLevel(v6 + 3);
      KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
      OlmUpdateTcpInterfaceParameters(v6, a2);
      v9 = v6 + 3;
    }
    else
    {
      v9 = &InterfaceListLock;
    }
    KeReleaseSpinLock(v9, v4);
    OlmDereferenceInterface(v6, 2377);
    return 0LL;
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v4);
    return 3221226021LL;
  }
}
