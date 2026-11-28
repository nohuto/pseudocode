/*
 * XREFs of ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1802912FC
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180295934 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180259CC8 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x18029AA9C (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 */

__int64 __fastcall FindPerAppFromFallbackAppList(
        const wchar_t *appId,
        bool *hasCustomization,
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *configs)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  __int64 v5; // r14
  const InputDialCommon::DefaultSettingsForApplications *i; // rsi
  InputDialCommon::InputDialMenuGlobalTool _Val; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  for ( i = InputDialCommon::c_defaultSettings; !InputGlobalToolHandler::IsStringEqualIgnoreCase(i->appId, appId); ++i )
  {
    ++v4;
    ++v5;
    if ( v4 >= 9 )
      return 0LL;
  }
  if ( InputDialCommon::c_defaultSettings[v4].actionsCount )
  {
    do
    {
      _Val = InputDialCommon::c_defaultSettings[v5].actions[v3];
      std::vector<int>::push_back(configs, &_Val);
      ++v3;
    }
    while ( v3 < InputDialCommon::c_defaultSettings[v5].actionsCount );
  }
  HIDWORD(configs[1]._Myfirst) = InputDialCommon::c_defaultSettings[v4].defaultActionId;
  *hasCustomization = 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x4F0u,
    "_GetGlobalToolsFromSettingsWithDefault: fallback default found for appid=%ws",
    appId);
  return 0LL;
}
