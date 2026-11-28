/*
 * XREFs of IppFindAddressInAddressSetUnderLock @ 0x1C0031F4C
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0016290 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0031E28 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C015A16C (IppCreateLocalTemporaryAddress.c)
 *     IppFindAddressInAddressSet @ 0x1C015A9A8 (IppFindAddressInAddressSet.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 */

PVOID *__fastcall IppFindAddressInAddressSetUnderLock(__int64 a1, char *a2, int a3)
{
  PVOID *p_OrderedPointer; // rdi
  TABLE_SEARCH_RESULT v5; // ebp
  __int64 v6; // rax
  _QWORD *p_Parent; // rsi
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // eax
  PRTL_AVL_TABLE Parent; // rbx
  size_t v13; // r14
  __int64 v14; // r15
  char *v16; // rax
  PVOID NodeOrParent; // [rsp+50h] [rbp+8h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp+18h] BYREF

  p_OrderedPointer = 0LL;
  v5 = TableInsertAsLeft;
  switch ( a3 )
  {
    case 1:
      v6 = 600LL;
      break;
    case 2:
      v6 = 624LL;
      break;
    case 4:
      v6 = 648LL;
      break;
    default:
      v6 = 672LL;
      break;
  }
  p_Parent = (_QWORD *)(v6 + a1);
  v8 = a3 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( !v9 )
      goto LABEL_10;
    v10 = v9 - 1;
    if ( !v10 )
    {
      v11 = 152;
      goto LABEL_11;
    }
    if ( v10 != 1 )
      v11 = -72;
    else
LABEL_10:
      v11 = 32;
  }
  else
  {
    v11 = 136;
  }
LABEL_11:
  if ( p_Parent[1] )
  {
    Parent = (PRTL_AVL_TABLE)*p_Parent;
    if ( (_QWORD *)*p_Parent == p_Parent )
    {
LABEL_16:
      Parent = 0LL;
    }
    else
    {
      v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
      v14 = v11;
      while ( memcmp((char *)Parent + v14, a2, v13) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)p_Parent )
          goto LABEL_16;
      }
      v5 = TableFoundNode;
      p_Parent = &Parent->BalancedRoot.Parent;
    }
    NodeOrParent = p_Parent;
    SearchResult = v5;
  }
  else
  {
    v16 = (char *)RtlLookupElementGenericTableFullAvl(
                    (PRTL_AVL_TABLE)*p_Parent,
                    &a2[-v11 + 32],
                    &NodeOrParent,
                    &SearchResult);
    if ( v16 )
      Parent = (PRTL_AVL_TABLE)(v16 - 32);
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
