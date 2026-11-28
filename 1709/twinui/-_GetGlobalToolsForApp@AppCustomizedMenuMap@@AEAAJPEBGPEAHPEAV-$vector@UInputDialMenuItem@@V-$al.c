/*
 * XREFs of ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A07EC
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18029C24C (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18029C7AC (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x18029E2B4 (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EE60 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180092908 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1800F854C (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_bef8c4d405c7ce9b6b19c6c6dcb163f7_::operator() @ 0x18029B264 (_lambda_bef8c4d405c7ce9b6b19c6c6dcb163f7_--operator().c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18029D04C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicati.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18029F928 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1802A0088 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802A09A0 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::_GetGlobalToolsForApp(
        AppCustomizedMenuMap *this,
        wchar_t *appId,
        int *defaultActionId,
        std::vector<InputDialMenuItem> *globalItems)
{
  HRESULT v5; // eax
  int v6; // ebx
  HRESULT v7; // r9d
  unsigned int v8; // edx
  int GlobalToolsFromSettingsWithDefault; // eax
  AppCustomizedMenuMap *v10; // rcx
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool> actions; // [rsp+38h] [rbp-59h] BYREF
  __int64 v13; // [rsp+50h] [rbp-41h]
  wil::ThreadErrorContext context; // [rsp+58h] [rbp-39h] BYREF
  _QWORD v15[4]; // [rsp+68h] [rbp-29h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+88h] [rbp-9h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+17h]
  void *retaddr; // [rsp+F0h] [rbp+5Fh]
  __int16 v19; // [rsp+FCh] [rbp+6Bh]
  wchar_t *v20; // [rsp+100h] [rbp+6Fh] BYREF
  int *v21; // [rsp+108h] [rbp+77h] BYREF
  std::vector<InputDialMenuItem> *globalTools; // [rsp+110h] [rbp+7Fh] BYREF

  globalTools = globalItems;
  v21 = defaultActionId;
  v20 = appId;
  v17 = -2LL;
  *(_OWORD *)&actions._Mylast = 0LL;
  v13 = 0LL;
  v15[0] = &v20;
  v15[1] = this;
  v15[2] = &globalTools;
  v15[3] = &v21;
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp";
  diagnostics.name = 0LL;
  diagnostics.line = 716;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetCachedFeatureEnabledState((bool)this);
  LOBYTE(v19) = 3;
  LODWORD(actions._Myfirst) = 0;
  WORD2(actions._Myfirst) = v19;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetFeaturePropertyCache'::`2'::data,
    0x7AD3AEu,
    (const FEATURE_LOGGED_TRAITS *)&actions,
    1,
    wil_ReportingKind_DeviceUsage);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  v5 = lambda_bef8c4d405c7ce9b6b19c6c6dcb163f7_::operator()((__int64)v15);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(v5, &context, 0x7AD3AEu, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  if ( v6 < 0 )
  {
    v7 = v6;
    v8 = 716;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v7);
    goto LABEL_18;
  }
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault(
                                         this,
                                         v20,
                                         v21,
                                         (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)&actions._Mylast);
  v6 = GlobalToolsFromSettingsWithDefault;
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v8 = 718;
LABEL_15:
    v7 = GlobalToolsFromSettingsWithDefault;
    goto LABEL_16;
  }
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(
                                         this,
                                         (std::vector<int> *)&actions._Mylast);
  v6 = GlobalToolsFromSettingsWithDefault;
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v8 = 719;
    goto LABEL_15;
  }
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
                                         v10,
                                         (const std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)&actions._Mylast,
                                         globalTools);
  v6 = GlobalToolsFromSettingsWithDefault;
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v8 = 720;
    goto LABEL_15;
  }
  v6 = 0;
LABEL_18:
  if ( actions._Mylast )
  {
    operator delete(actions._Mylast);
    *(_OWORD *)&actions._Mylast = 0LL;
    v13 = 0LL;
  }
  return (unsigned int)v6;
}
