/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A1060
 * Callers:
 *     IppCreateMulticastSessionState @ 0x1C00A0E54 (IppCreateMulticastSessionState.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C00B30E4 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv4pAddressInterface @ 0x1C00B4290 (Ipv4pAddressInterface.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00DD9F0 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C01853A8 (IppFindOrCreateLocalMulticastAddress.c)
 *     Ipv4pStartAdvertising @ 0x1C01A2EC0 (Ipv4pStartAdvertising.c)
 *     Ipv6pStartAdvertising @ 0x1C01A7180 (Ipv6pStartAdvertising.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008A90C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppJoinGroupAtFl @ 0x1C00A14D4 (IppJoinGroupAtFl.c)
 *     IppAddressTrace @ 0x1C00A15C8 (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C00A1628 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C00A1698 (IppCreateLocalAddress.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(char *Buf2, __int64 *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rax
  _RTL_AVL_TABLE *v5; // rsi
  _RTL_AVL_TABLE *Parent; // rbx
  unsigned int v7; // edi
  __int64 v11; // r13
  size_t v12; // r15
  TABLE_SEARCH_RESULT v13; // eax
  _RTL_AVL_TABLE *v14; // rcx
  __int64 v15; // rcx
  __int64 p_OrderedPointer; // rbx
  __int64 LocalAddress; // rax
  int v19; // eax
  char *v20; // rax
  PVOID NodeOrParent; // [rsp+60h] [rbp-48h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+18h]

  v23 = a3;
  v4 = *a2;
  v5 = (_RTL_AVL_TABLE *)(a2 + 84);
  Parent = (_RTL_AVL_TABLE *)a2[84];
  v7 = 0;
  *a4 = 0LL;
  v11 = *(_QWORD *)(v4 + 40);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL);
  if ( a2[85] )
  {
    while ( Parent != v5 )
    {
      if ( !memcmp(&Parent[1].DepthOfTree, Buf2, v12) )
      {
        v13 = TableFoundNode;
        v14 = Parent;
        goto LABEL_6;
      }
      Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
    }
    Parent = 0LL;
    v14 = v5;
    v13 = TableInsertAsLeft;
LABEL_6:
    NodeOrParent = v14;
    SearchResult = v13;
  }
  else
  {
    v20 = (char *)RtlLookupElementGenericTableFullAvl(Parent, Buf2 - 120, &NodeOrParent, &SearchResult);
    if ( v20 )
      Parent = (_RTL_AVL_TABLE *)(v20 - 32);
    else
      Parent = 0LL;
  }
  if ( Parent )
  {
    v15 = *(_QWORD *)&Parent[-1].DeleteCount;
    p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v15, 1);
    goto LABEL_9;
  }
  LocalAddress = IppCreateLocalAddress(
                   v11,
                   (_DWORD)Buf2,
                   3,
                   (_DWORD)a2,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL),
                   0LL,
                   0,
                   0);
  p_OrderedPointer = LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(v5, LocalAddress + 72, 152LL, (unsigned int)v12, NodeOrParent, SearchResult);
    *(_BYTE *)(p_OrderedPointer + 220) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(*a2 + 20));
    IppAddressTrace(4, (unsigned int)"Created multicast address", v11, (_DWORD)Buf2, *((_DWORD *)a2 + 2));
LABEL_9:
    if ( *(_BYTE *)(p_OrderedPointer + 220) )
    {
      v19 = IppJoinGroupAtFl(p_OrderedPointer, v23);
      v7 = v19;
      if ( v19 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock(p_OrderedPointer);
        return v7;
      }
      if ( v19 != 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(p_OrderedPointer + 216));
        *(_BYTE *)(p_OrderedPointer + 220) = 0;
      }
    }
    *a4 = p_OrderedPointer;
    return v7;
  }
  return 3221225626LL;
}
