/*
 * XREFs of ?_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AEAA?AW4MULTI_SELECT_MODEL@@IW4ACTIVATION_MODEL@@@Z @ 0x1800B1F74
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800B1E64 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180060548 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHandlerMultiSelectModel(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  _QWORD *ItemPtr; // rax
  __int64 v9; // [rsp+30h] [rbp-48h]
  int v10; // [rsp+38h] [rbp-40h] BYREF
  __int16 v11; // [rsp+3Ch] [rbp-3Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(a1);
  LODWORD(v9) = 4;
  v10 = 4;
  BYTE4(v9) = 3;
  v11 = WORD2(v9);
  wil::details::ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
    5643234LL,
    &v10,
    1LL,
    3,
    1LL,
    v9);
  v6 = 2;
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 128), a2) + 1) )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 128), a2);
    return (unsigned int)RegistryVerbs_GetHandlerMultiSelectModel(ItemPtr[1], a3);
  }
  return v6;
}
