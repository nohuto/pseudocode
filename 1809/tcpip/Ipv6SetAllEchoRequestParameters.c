/*
 * XREFs of Ipv6SetAllEchoRequestParameters @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6SetEchoRequestCreate @ 0x1C00010C8 (Ipv6SetEchoRequestCreate.c)
 *     IppDereferenceEchoRequest @ 0x1C009B220 (IppDereferenceEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C009B280 (IppFindEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C009B4C0 (IppRemoveEchoRequest.c)
 */

__int64 __fastcall Ipv6SetAllEchoRequestParameters(__int64 a1)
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
      return (unsigned int)Ipv6SetEchoRequestCreate(a1, *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    if ( v4 == 1 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc(v3 + 2501);
      EchoRequest = IppFindEchoRequest(v3 + 2487, v6, *(_QWORD *)(a1 + 16));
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
        KeAcquireSpinLockAtDpcLevel(v3 + 2503);
        RtlCleanupTimerWheelEntry(v3[2502], v9 + 32, &v12);
        KeReleaseSpinLockFromDpcLevel(v3 + 2503);
        KeReleaseSpinLockFromDpcLevel(v3 + 2501);
        KeReleaseSpinLock((PKSPIN_LOCK)v9, v5);
        IppDereferenceEchoRequest((PVOID)v9);
      }
      else
      {
        KeReleaseSpinLock(v3 + 2501, v5);
        return (unsigned int)-1073741275;
      }
      return v8;
    }
  }
  return 3221225485LL;
}
