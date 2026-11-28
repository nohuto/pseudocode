/*
 * XREFs of IppGarbageCollectLoopbackAddressSet @ 0x1C0186C28
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x1C01874CC (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C009A040 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C01870E8 (IppRemoveLocalEphemeralAddressUnderLock.c)
 */

void __fastcall IppGarbageCollectLoopbackAddressSet(__int64 a1)
{
  void **v2; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  ULONG v4[8]; // [rsp+38h] [rbp-30h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v4, 0, sizeof(v4));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 1664), &LockHandle);
  while ( *(_DWORD *)(a1 + 1672) )
    ;
  while ( 1 )
  {
    v2 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 1680), v4);
    if ( !v2 )
      break;
    IppRemoveLocalEphemeralAddressUnderLock(v2 - 9);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
