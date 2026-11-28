/*
 * XREFs of IppFindAddressInAddressSetUnderLock @ 0x1C008DFF8
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C008DEE4 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IpNlpReferenceLocalAddress @ 0x1C008E0F0 (IpNlpReferenceLocalAddress.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00E1CD8 (IppCreateLocalTemporaryAddress.c)
 *     IppFindAddressInAddressSet @ 0x1C0184F60 (IppFindAddressInAddressSet.c)
 * Callees:
 *     IppGetAddressEntrySize @ 0x1C008E754 (IppGetAddressEntrySize.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 */

PVOID *__fastcall IppFindAddressInAddressSetUnderLock(__int64 a1, char *a2, unsigned int a3)
{
  PVOID *p_OrderedPointer; // rdi
  TABLE_SEARCH_RESULT v5; // ebp
  __int64 v6; // rax
  _QWORD *p_Parent; // rsi
  int v8; // eax
  unsigned __int16 v9; // dx
  PRTL_AVL_TABLE Parent; // rbx
  size_t v12; // r15
  __int64 v13; // r12
  char *v14; // rax
  PVOID NodeOrParent; // [rsp+50h] [rbp+8h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp+18h] BYREF

  p_OrderedPointer = 0LL;
  v5 = TableInsertAsLeft;
  switch ( a3 )
  {
    case 1u:
      v6 = 600LL;
      break;
    case 2u:
      v6 = 624LL;
      break;
    case 4u:
      v6 = 648LL;
      break;
    default:
      v6 = 672LL;
      break;
  }
  p_Parent = (_QWORD *)(v6 + a1);
  v8 = IppGetAddressEntrySize(a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL))
     - 72;
  if ( p_Parent[1] )
  {
    Parent = (PRTL_AVL_TABLE)*p_Parent;
    if ( (_QWORD *)*p_Parent == p_Parent )
    {
LABEL_7:
      Parent = 0LL;
    }
    else
    {
      v12 = v9;
      v13 = v8;
      while ( memcmp((char *)Parent + v13, a2, v12) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)p_Parent )
          goto LABEL_7;
      }
      v5 = TableFoundNode;
      p_Parent = &Parent->BalancedRoot.Parent;
    }
    NodeOrParent = p_Parent;
    SearchResult = v5;
  }
  else
  {
    v14 = (char *)RtlLookupElementGenericTableFullAvl(
                    (PRTL_AVL_TABLE)*p_Parent,
                    &a2[-v8 + 32],
                    &NodeOrParent,
                    &SearchResult);
    if ( v14 )
      Parent = (PRTL_AVL_TABLE)(v14 - 32);
    else
      Parent = 0LL;
  }
  if ( Parent )
  {
    p_OrderedPointer = &Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1LL);
  }
  return p_OrderedPointer;
}
