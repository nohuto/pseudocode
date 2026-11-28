/*
 * XREFs of ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18003434C
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800B1E64 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18003476C (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180060548 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@.c)
 *     ?IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z @ 0x1800B2CEC (-IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     wcscmp_0 @ 0x18012293E (wcscmp_0.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHandlerActivationModel(__int64 a1, int a2)
{
  CRegistryVerbArray *v2; // rsi
  unsigned int v4; // ebx
  unsigned int *v6; // [rsp+30h] [rbp-50h]
  __int16 v7; // [rsp+44h] [rbp-3Ch]
  unsigned int v8; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+4Ch] [rbp-34h] BYREF
  int v10; // [rsp+50h] [rbp-30h] BYREF
  __int16 v11; // [rsp+54h] [rbp-2Ch]
  wchar_t String1[12]; // [rsp+58h] [rbp-28h] BYREF

  v8 = 20;
  v2 = (CRegistryVerbArray *)(a1 + 128);
  v4 = 1;
  if ( CRegistryVerbArray::GetValue((CRegistryVerbArray *)(a1 + 128), a2, 0LL, L"ActivationModel", &v9, String1, &v8) >= 0
    && v9 == 1 )
  {
    if ( !wcscmp_0(String1, L"COM") )
      return v4;
    return 0;
  }
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState();
  v10 = 4;
  LOBYTE(v7) = 3;
  v11 = v7;
  wil::details::ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
    5643234LL,
    &v10,
    1LL,
    3,
    1LL,
    v6);
  if ( CRegistryVerbArray::GetValue(v2, a2, L"command", L"DelegateExecute", 0LL, 0LL, 0LL) < 0
    && CRegistryVerbArray::GetValue(v2, a2, L"DropTarget", L"Clsid", 0LL, 0LL, 0LL) < 0
    && CRegistryVerbArray::GetValue(v2, a2, 0LL, L"ExplorerCommandHandler", 0LL, 0LL, 0LL) < 0
    && !CRegistryVerbArray::IsStateRepoCommand(v2, a2) )
  {
    return 0;
  }
  return v4;
}
