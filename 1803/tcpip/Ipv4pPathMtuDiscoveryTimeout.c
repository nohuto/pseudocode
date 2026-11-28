/*
 * XREFs of Ipv4pPathMtuDiscoveryTimeout @ 0x1C005BF10
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0011A80 (Ipv4pFragmentPacketHelper.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     IppUpdatePathMtu @ 0x1C01509B0 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C0150A30 (IppUpdatePathNotification.c)
 *     Ipv4pPathMtuTimeoutFired @ 0x1C017AF6C (Ipv4pPathMtuTimeoutFired.c)
 */

void __fastcall Ipv4pPathMtuDiscoveryTimeout(__int64 a1, __int64 *a2, __int64 a3)
{
  char v3; // r14
  unsigned int v7; // edi
  unsigned int v8; // r8d
  __int64 v9; // r15
  unsigned int v10; // ecx
  unsigned int v11; // r8d
  unsigned int v12; // edx
  bool v13; // cc
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 148) < *(_DWORD *)(a3 + 84) )
  {
    v7 = 8;
    v8 = (*(_BYTE *)(a1 + 40) & 8) != 0 ? *((_DWORD *)a2 + 113) : 240;
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 152) >= v8 )
    {
      v9 = *a2;
      RtlAcquireScalableWriteLock(*a2 + 768, &LockHandle);
      if ( (unsigned __int8)Ipv4pPathMtuTimeoutFired(a1, a2, a3) )
      {
        v10 = *(_DWORD *)(a1 + 148);
        do
        {
          v11 = v7;
          v12 = Ipv4pMtuTable[v7];
          if ( v12 > v10 )
            break;
          --v7;
        }
        while ( v7 );
        v13 = v12 <= v10;
        v14 = v11 - 1;
        v15 = *(unsigned int *)(a3 + 84);
        if ( !v13 )
          v14 = v11;
        v3 = 1;
        *(_BYTE *)(a1 + 40) &= ~0x10u;
        v16 = Ipv4pMtuTable[v14];
        if ( (unsigned int)v16 <= (unsigned int)v15 )
          v15 = (unsigned int)v16;
        IppUpdatePathMtu(a1, v15, v16, Ipv4pMtuTable);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v3 )
        IppUpdatePathNotification(v9, a1);
    }
  }
}
