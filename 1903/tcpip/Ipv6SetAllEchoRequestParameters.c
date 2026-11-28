/*
 * XREFs of Ipv6SetAllEchoRequestParameters @ 0x1C01AA7F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceEchoRequest @ 0x1C00BD170 (IppDereferenceEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C00BD364 (IppRemoveEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C00CBC80 (IppFindEchoRequest.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA960 (Ipv6SetEchoRequestCreate.c)
 */

__int64 __fastcall Ipv6SetAllEchoRequestParameters(__int64 a1)
{
  int v1; // edx
  KSPIN_LOCK *v3; // rbp
  int v4; // edx
  KIRQL v5; // r15
  __int64 v6; // rdx
  KSPIN_LOCK *EchoRequest; // rax
  unsigned int v8; // esi
  KSPIN_LOCK *v9; // rdi
  struct _MDL *v10; // rcx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 != 4 )
  {
    v3 = *(KSPIN_LOCK **)(*(_QWORD *)a1 + 32LL);
    v4 = v1 - 6;
    if ( !v4 )
      return (unsigned int)Ipv6SetEchoRequestCreate(a1, *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    if ( v4 == 1 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc(v3 + 2238);
      EchoRequest = IppFindEchoRequest((__int64)(v3 + 2224), v6, *(_DWORD **)(a1 + 16));
      v8 = 0;
      v9 = EchoRequest;
      if ( EchoRequest )
      {
        IppRemoveEchoRequest((__int64)EchoRequest);
        KeAcquireSpinLockAtDpcLevel(v9);
        v10 = (struct _MDL *)v9[9];
        *((_DWORD *)v9 + 17) |= 4u;
        if ( v10 )
        {
          MmUnlockPages(v10);
          IoFreeMdl((PMDL)v9[9]);
        }
        KeAcquireSpinLockAtDpcLevel(v3 + 2240);
        RtlCleanupTimerWheelEntry(v3[2239], v9 + 4, &v12);
        KeReleaseSpinLockFromDpcLevel(v3 + 2240);
        KeReleaseSpinLockFromDpcLevel(v3 + 2238);
        KeReleaseSpinLock(v9, v5);
        IppDereferenceEchoRequest(v9);
      }
      else
      {
        KeReleaseSpinLock(v3 + 2238, v5);
        return (unsigned int)-1073741275;
      }
      return v8;
    }
  }
  return 3221225485LL;
}
