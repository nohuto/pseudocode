/*
 * XREFs of IppCreateForwardPath @ 0x1C014D0D4
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C00365C0 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0155BC4 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C0163F20 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppRestructureHashTableUnderLock @ 0x1C008BBF8 (IppRestructureHashTableUnderLock.c)
 *     IppComputeForwardPathSetKey @ 0x1C0094C50 (IppComputeForwardPathSetKey.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0150004 (IppPathSetStartOrContinueTimer.c)
 */

int __fastcall IppCreateForwardPath(__int64 a1, const void *a2, const void *a3, int a4, int a5, __int64 a6)
{
  __int64 v8; // rcx
  char *v11; // rdi
  unsigned __int16 v12; // si
  char *v13; // rax
  __int64 v14; // r8
  char *v15; // rbp
  char *v16; // r14
  unsigned int v17; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(a1 + 40);
  v11 = 0LL;
  v12 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
  v13 = (char *)FsbAllocate(*(_QWORD *)(v8 + 18112));
  v15 = v13;
  if ( v13 )
  {
    memset(v13, 0, 0x50uLL);
    v16 = v15 + 80;
    memmove(v15 + 80, a3, v12);
    if ( a2 )
    {
      v11 = &v16[v12];
      memmove(v11, a2, v12);
    }
    *((_QWORD *)v15 + 4) = v16;
    *((_DWORD *)v15 + 13) = 1;
    *((_DWORD *)v15 + 6) = 1885761609;
    *((_DWORD *)v15 + 7) = a4;
    *((_QWORD *)v15 + 5) = v11;
    *((_DWORD *)v15 + 12) = a5;
    *((_DWORD *)v15 + 14) = *(_DWORD *)(a1 + 20);
    *((_QWORD *)v15 + 8) = a6;
    if ( *(_DWORD *)a6 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a6 + 32), 1);
    }
    else if ( *(_DWORD *)a6 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a6 + 4), 1u);
    }
    v17 = IppComputeForwardPathSetKey(a1, *((_QWORD *)v15 + 4), *((_QWORD *)v15 + 5));
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1216, &LockHandle);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v15, v17, 0LL);
    IppRestructureHashTableUnderLock((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616));
    v15[72] |= 1u;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    LODWORD(v13) = IppPathSetStartOrContinueTimer(a1 + 1216, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, 1LL);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
         && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v13) = McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"forward path (IPNG)");
  }
  return (int)v13;
}
