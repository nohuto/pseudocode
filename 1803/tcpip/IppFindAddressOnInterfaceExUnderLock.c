/*
 * XREFs of IppFindAddressOnInterfaceExUnderLock @ 0x1C0031E28
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x1C0031B94 (IppGetAllLocalAddressParameters.c)
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppValidateSetAllRouteParameters @ 0x1C003B498 (IppValidateSetAllRouteParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C007F7F0 (IpGetAllResolveNeighborParameters.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C9DC (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C008CE1C (IppFindAddressOnInterfaceEx.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C014D498 (IppDeleteBroadcastAddressForRoute.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C0150954 (IppUpdateAddressTypeUnderLock.c)
 *     IppHandleWolContextEviction @ 0x1C015B630 (IppHandleWolContextEviction.c)
 * Callees:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0031F4C (IppFindAddressInAddressSetUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C015ABF8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceExUnderLock(char *a1, char *a2)
{
  char *v4; // rdi
  char *v5; // rbx
  size_t v6; // r14
  TABLE_SEARCH_RESULT v7; // eax
  __int64 result; // rax
  char *v9; // rax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+40h] [rbp+8h] BYREF
  PVOID NodeOrParent; // [rsp+50h] [rbp+18h] BYREF

  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL))(a2) == 3 )
    return IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
  v4 = a1 + 600;
  v5 = (char *)*((_QWORD *)a1 + 75);
  if ( *((_QWORD *)a1 + 76) )
  {
    if ( v5 == v4 )
    {
LABEL_7:
      v5 = 0LL;
      v7 = TableInsertAsLeft;
    }
    else
    {
      v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
      while ( memcmp(v5 + 136, a2, v6) )
      {
        v5 = *(char **)v5;
        if ( v5 == v4 )
          goto LABEL_7;
      }
      v7 = TableFoundNode;
      v4 = v5;
    }
    NodeOrParent = v4;
    SearchResult = v7;
  }
  else
  {
    v9 = (char *)RtlLookupElementGenericTableFullAvl(
                   *((PRTL_AVL_TABLE *)a1 + 75),
                   a2 - 104,
                   &NodeOrParent,
                   &SearchResult);
    if ( v9 )
      v5 = v9 - 32;
    else
      v5 = 0LL;
  }
  if ( v5 )
  {
    CarAcquireCacheAwareReference(*((_QWORD *)v5 - 5), 1LL);
    return (__int64)(v5 - 72);
  }
  else
  {
    result = IppFindAddressInAddressSetUnderLock(a1, a2, 4LL);
    if ( !result )
      return IppFindAddressInAddressSetUnderLock(a1, a2, 2LL);
  }
  return result;
}
