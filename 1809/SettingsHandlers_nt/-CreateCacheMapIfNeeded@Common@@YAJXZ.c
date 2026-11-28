/*
 * XREFs of ?CreateCacheMapIfNeeded@Common@@YAJXZ @ 0x180080CCC
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180080F4C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::CreateCacheMapIfNeeded(Common *this)
{
  _RTL_AVL_TABLE *v1; // rbx
  int v3; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( Table )
    return 0LL;
  v1 = (_RTL_AVL_TABLE *)operator new(0x78uLL);
  if ( v1 )
  {
    v1[1].BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
    v1[1].BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
    RtlInitializeGenericTableAvl(
      v1,
      Common::GenericMapCaseInsensitiveCompare,
      Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapAllocate,
      (PRTL_AVL_FREE_ROUTINE)std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0,
      0LL);
  }
  else
  {
    v1 = 0LL;
  }
  Table = v1;
  if ( v1 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4F,
    (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)0x8007000ELL,
    v3);
  return 2147942414LL;
}
