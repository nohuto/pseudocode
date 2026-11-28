/*
 * XREFs of Ipv6SetAllEchoRequestParameters @ 0x1C0186E70
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceEchoRequest @ 0x1C0090878 (IppDereferenceEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C00909B8 (IppRemoveEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C00930DC (IppFindEchoRequest.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0186F9C (Ipv6SetEchoRequestCreate.c)
 */

__int64 __fastcall Ipv6SetAllEchoRequestParameters(__int64 a1)
{
  int v1; // edx
  KSPIN_LOCK *v4; // rbp
  int v5; // edx
  KIRQL v6; // r15
  __int64 v7; // rdx
  KSPIN_LOCK *EchoRequest; // rax
  unsigned int v9; // esi
  KSPIN_LOCK *v10; // rdi
  struct _MDL *v11; // rcx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 == 4 )
    return 3221225485LL;
  v4 = *(KSPIN_LOCK **)(*(_QWORD *)a1 + 32LL);
  v5 = v1 - 6;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    v6 = KeAcquireSpinLockRaiseToDpc(v4 + 2239);
    EchoRequest = IppFindEchoRequest((__int64)(v4 + 2225), v7, *(_DWORD **)(a1 + 16));
    v9 = 0;
    v10 = EchoRequest;
    if ( EchoRequest )
    {
      IppRemoveEchoRequest((__int64)EchoRequest);
      KeAcquireSpinLockAtDpcLevel(v10);
      v11 = (struct _MDL *)v10[9];
      *((_DWORD *)v10 + 17) |= 4u;
      if ( v11 )
      {
        MmUnlockPages(v11);
        IoFreeMdl((PMDL)v10[9]);
      }
      KeAcquireSpinLockAtDpcLevel(v4 + 2241);
      RtlCleanupTimerWheelEntry(v4[2240], v10 + 4, &v12);
      KeReleaseSpinLockFromDpcLevel(v4 + 2241);
      KeReleaseSpinLockFromDpcLevel(v4 + 2239);
      KeReleaseSpinLock(v10, v6);
      IppDereferenceEchoRequest(v10);
    }
    else
    {
      KeReleaseSpinLock(v4 + 2239, v6);
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)Ipv6SetEchoRequestCreate(a1, *(_QWORD *)(*(_QWORD *)a1 + 32LL));
  }
  return v9;
}
