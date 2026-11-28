/*
 * XREFs of IppFindAddressInAddressSetUnderLock @ 0x1C007E988
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppFindAddressInAddressSet @ 0x1C007E2D4 (IppFindAddressInAddressSet.c)
 *     IpNlpReferenceLocalAddress @ 0x1C007E340 (IpNlpReferenceLocalAddress.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BB350 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BD3F0 (Ipv6SetAllPathParameters.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00D2CD8 (IppCreateLocalTemporaryAddress.c)
 * Callees:
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 */

PVOID *__fastcall IppFindAddressInAddressSetUnderLock(__int64 a1, char *a2, int a3)
{
  PVOID *p_OrderedPointer; // rdi
  __int64 v5; // rax
  _QWORD *p_Parent; // rsi
  int v7; // r8d
  __int64 v8; // r14
  PRTL_AVL_TABLE Parent; // rbx
  size_t v10; // r15
  TABLE_SEARCH_RESULT v11; // eax
  __int64 v12; // r8
  int v14; // r8d
  int v15; // r8d
  char *v16; // rax
  PVOID NodeOrParent; // [rsp+50h] [rbp+8h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp+18h] BYREF

  p_OrderedPointer = 0LL;
  switch ( a3 )
  {
    case 1:
      v5 = 600LL;
      break;
    case 2:
      v5 = 624LL;
      break;
    case 4:
      v5 = 648LL;
      break;
    default:
      v5 = 672LL;
      break;
  }
  p_Parent = (_QWORD *)(v5 + a1);
  v7 = a3 - 1;
  if ( !v7 )
  {
    v8 = 136LL;
    goto LABEL_5;
  }
  v14 = v7 - 1;
  if ( !v14 )
  {
LABEL_26:
    v8 = 32LL;
    goto LABEL_5;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    if ( v15 != 1 )
    {
      v8 = -72LL;
      goto LABEL_5;
    }
    goto LABEL_26;
  }
  v8 = 152LL;
LABEL_5:
  if ( p_Parent[1] )
  {
    Parent = (PRTL_AVL_TABLE)*p_Parent;
    if ( (_QWORD *)*p_Parent == p_Parent )
    {
LABEL_16:
      Parent = 0LL;
      v11 = TableInsertAsLeft;
    }
    else
    {
      v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
      while ( memcmp((char *)Parent + v8, a2, v10) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)p_Parent )
          goto LABEL_16;
      }
      v11 = TableFoundNode;
      p_Parent = &Parent->BalancedRoot.Parent;
    }
    NodeOrParent = p_Parent;
    SearchResult = v11;
  }
  else
  {
    v16 = (char *)RtlLookupElementGenericTableFullAvl(
                    (PRTL_AVL_TABLE)*p_Parent,
                    &a2[-v8 + 32],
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
    v12 = *(_QWORD *)&Parent[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v12
                                      + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
  }
  return p_OrderedPointer;
}
