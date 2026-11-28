/*
 * XREFs of Ipv6pPathMtuDiscoveryTimeout @ 0x1C007CF50
 * Callers:
 *     Ipv6pFragmentPacketHelper @ 0x1C0079A30 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0045914 (RtlAcquireScalableWriteLock.c)
 *     IppUpdatePathMtu @ 0x1C015A1D8 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C015A240 (IppUpdatePathNotification.c)
 *     Ipv6pPathMtuTimeoutFired @ 0x1C01963A4 (Ipv6pPathMtuTimeoutFired.c)
 */

void __fastcall Ipv6pPathMtuDiscoveryTimeout(__int64 a1, __int64 *a2, __int64 a3)
{
  char v3; // si
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  if ( *(_DWORD *)(a1 + 92) < *(_DWORD *)(a3 + 84)
    && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 96) >= *((_DWORD *)a2 + 115) )
  {
    v7 = *a2;
    RtlAcquireScalableWriteLock(*a2 + 768, &LockHandle);
    if ( (unsigned __int8)Ipv6pPathMtuTimeoutFired(a1, a2, a3) )
    {
      v9 = *(unsigned int *)(a3 + 84);
      v3 = 1;
      *(_BYTE *)(a1 + 40) &= ~0x10u;
      IppUpdatePathMtu(v8, v9);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
      IppUpdatePathNotification(v7, a1);
  }
}
