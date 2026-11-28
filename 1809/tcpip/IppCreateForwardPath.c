/*
 * XREFs of IppCreateForwardPath @ 0x1C017A060
 * Callers:
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C007E0D0 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C018BC30 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppRestructureHashTableUnderLock @ 0x1C00A368C (IppRestructureHashTableUnderLock.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C017C1F0 (IppPathSetStartOrContinueTimer.c)
 */

int __fastcall IppCreateForwardPath(__int64 a1, const void *a2, const void *a3, int a4, int a5, int a6, ULONG_PTR a7)
{
  __int64 v9; // rcx
  char *v12; // rbp
  unsigned __int16 v13; // di
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // rax
  __int64 v15; // r8
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v16; // rsi
  _LIST_ENTRY *p_Blink; // r15
  ULONG_PTR Signature; // rbx
  unsigned int v19; // eax
  unsigned int v20; // r15d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v9 = *(_QWORD *)(a1 + 40);
  v12 = 0LL;
  v13 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  v14 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)FsbAllocate(*(_QWORD *)(v9 + 20208));
  v16 = v14;
  if ( v14 )
  {
    memset(v14, 0, 0x50uLL);
    p_Blink = (_LIST_ENTRY *)&v16[3].Linkage.Blink;
    memmove(&v16[3].Linkage.Blink, a3, v13);
    if ( a2 )
    {
      v12 = (char *)p_Blink + v13;
      memmove(v12, a2, v13);
    }
    v16[1].Signature = (ULONG_PTR)v12;
    HIDWORD(v16[2].Linkage.Flink) = a5;
    LODWORD(v16[2].Linkage.Flink) = a6;
    LODWORD(v16[2].Linkage.Blink) = 1;
    LODWORD(v16[1].Linkage.Flink) = 1885761609;
    HIDWORD(v16[1].Linkage.Flink) = a4;
    v16[1].Linkage.Blink = p_Blink;
    HIDWORD(v16[2].Linkage.Blink) = *(_DWORD *)(a1 + 20);
    v16[2].Signature = a7;
    if ( *(_DWORD *)a7 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a7 + 32), 1);
    }
    else if ( *(_DWORD *)a7 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a7 + 4), 1u);
    }
    Signature = v16[1].Signature;
    v19 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            v16[1].Linkage.Blink,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v20 = v19;
    if ( Signature )
      v20 = RtlCompute37Hash(v19, Signature, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1216, &LockHandle);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), v16, v20 | 0x80000000LL, 0LL);
    IppRestructureHashTableUnderLock((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616));
    LOBYTE(v16[3].Linkage.Flink) |= 1u;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    LODWORD(v14) = IppPathSetStartOrContinueTimer(a1 + 1216, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, 1LL);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
  {
    LODWORD(v14) = McTemplateK0z(
                     (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                     &TCPIP_MEMORY_FAILURES,
                     v15,
                     L"forward path (IPNG)");
  }
  return (int)v14;
}
