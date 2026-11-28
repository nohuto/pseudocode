/*
 * XREFs of Ipv4SetAllEchoRequestParameters @ 0x1C00CD940
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceEchoRequest @ 0x1C00BF0B0 (IppDereferenceEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C00BF2A4 (IppRemoveEchoRequest.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CD9F8 (Ipv4SetEchoRequestCreate.c)
 *     IppFindEchoRequest @ 0x1C00CE5D0 (IppFindEchoRequest.c)
 */

__int64 __fastcall Ipv4SetAllEchoRequestParameters(__int64 a1)
{
  int v1; // edx
  KSPIN_LOCK *v3; // rbp
  int v4; // edx
  KIRQL v5; // r15
  __int64 v6; // rdx
  __int64 EchoRequest; // rax
  unsigned int v8; // esi
  __int64 v9; // rdi
  struct _MDL *v11; // rcx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 != 4 )
  {
    v3 = *(KSPIN_LOCK **)(*(_QWORD *)a1 + 32LL);
    v4 = v1 - 6;
    if ( !v4 )
      return (unsigned int)Ipv4SetEchoRequestCreate(a1, *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    if ( v4 == 1 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc(v3 + 2238);
      EchoRequest = IppFindEchoRequest(v3 + 2224, v6, *(_QWORD *)(a1 + 16));
      v8 = 0;
      v9 = EchoRequest;
      if ( EchoRequest )
      {
        IppRemoveEchoRequest(EchoRequest);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
        v11 = *(struct _MDL **)(v9 + 72);
        *(_DWORD *)(v9 + 68) |= 4u;
        if ( v11 )
        {
          MmUnlockPages(v11);
          IoFreeMdl(*(PMDL *)(v9 + 72));
        }
        KeAcquireSpinLockAtDpcLevel(v3 + 2240);
        RtlCleanupTimerWheelEntry(v3[2239], v9 + 32, &v12);
        KeReleaseSpinLockFromDpcLevel(v3 + 2240);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
        KeReleaseSpinLock(v3 + 2238, v5);
        IppDereferenceEchoRequest((PVOID)v9);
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
