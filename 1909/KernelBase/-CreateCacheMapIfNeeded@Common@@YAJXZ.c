/*
 * XREFs of ?CreateCacheMapIfNeeded@Common@@YAJXZ @ 0x1800E436C
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x1800455A0 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18006049C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

__int64 __fastcall Common::CreateCacheMapIfNeeded(Common *this)
{
  PRTL_AVL_TABLE v1; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PRTL_AVL_TABLE Table; // [rsp+40h] [rbp+8h] BYREF

  if ( ::Table )
    return 0LL;
  Table = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x78, (void **)&Table);
  v1 = Table;
  if ( Table )
  {
    Table[1].BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
    v1[1].BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
    RtlInitializeGenericTableAvl(
      v1,
      Common::GenericMapCaseInsensitiveCompare,
      Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapAllocate,
      Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapFree,
      0LL);
  }
  ::Table = v1;
  if ( v1 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x50,
    (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
