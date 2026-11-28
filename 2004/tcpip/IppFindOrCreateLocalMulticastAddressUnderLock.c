/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0090B64
 * Callers:
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C0090AC8 (IppFindOrCreateLocalMulticastAddress.c)
 *     Ipv4pStartAdvertising @ 0x1C018BF20 (Ipv4pStartAdvertising.c)
 *     Ipv4pAddressInterface @ 0x1C018E370 (Ipv4pAddressInterface.c)
 *     Ipv6pStartAdvertising @ 0x1C0194BB0 (Ipv6pStartAdvertising.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C0198360 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0198810 (Ipv6pJoinGroupAtMultipleScopes.c)
 * Callees:
 *     IppFindAdaptiveTableEntry @ 0x1C0024CB4 (IppFindAdaptiveTableEntry.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C0087A3C (IppCreateLocalAddress.c)
 *     IppJoinGroupAtFl @ 0x1C0089A08 (IppJoinGroupAtFl.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C008C6CC (IppInsertAdaptiveTableEntry.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0090084 (IppDereferenceLocalMulticastAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(char *a1, __int64 *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // r12
  __int64 v9; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // edi
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  __int64 p_OrderedPointer; // rbx
  __int64 LocalAddress; // rax
  int v16; // eax
  unsigned int v17; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+20h] BYREF

  v4 = (__int64)(a2 + 85);
  v9 = *(_QWORD *)(*a2 + 40);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  *a4 = 0LL;
  v11 = 0;
  v18 = 0LL;
  v17 = 0;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(
                         (__int64)(a2 + 85),
                         a1,
                         152,
                         v10,
                         (PVOID *)&v18,
                         (TABLE_SEARCH_RESULT *)&v17);
  if ( AdaptiveTableEntry )
  {
    p_OrderedPointer = (__int64)&AdaptiveTableEntry[-1].OrderedPointer;
    CarAcquireCacheAwareReference(*(_QWORD *)&AdaptiveTableEntry[-1].DeleteCount, 1);
    goto LABEL_3;
  }
  LocalAddress = IppCreateLocalAddress(
                   v9,
                   a1,
                   3,
                   a2,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
                   0LL,
                   0,
                   0);
  p_OrderedPointer = LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(v4, (_QWORD *)(LocalAddress + 72), 152, v10, v18, v17);
    *(_BYTE *)(p_OrderedPointer + 220) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(*a2 + 20));
LABEL_3:
    if ( *(_BYTE *)(p_OrderedPointer + 220) )
    {
      v16 = IppJoinGroupAtFl(p_OrderedPointer, a3);
      v11 = v16;
      if ( v16 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock(p_OrderedPointer);
        return v11;
      }
      if ( v16 != 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(p_OrderedPointer + 216));
        *(_BYTE *)(p_OrderedPointer + 220) = 0;
      }
    }
    *a4 = p_OrderedPointer;
    return v11;
  }
  return 3221225626LL;
}
