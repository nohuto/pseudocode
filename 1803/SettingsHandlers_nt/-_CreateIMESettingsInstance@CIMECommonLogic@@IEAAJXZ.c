/*
 * XREFs of ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x180159B40
 * Callers:
 *     ??$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV?$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z @ 0x180152838 (--$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV-$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z.c)
 *     ?DeleteHistory@CIMECommonLogic@@QEAAXXZ @ 0x180155884 (-DeleteHistory@CIMECommonLogic@@QEAAXXZ.c)
 *     ?IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ @ 0x180156234 (-IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ.c)
 *     ?IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ @ 0x180156278 (-IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ.c)
 *     ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x1801564B8 (-RegisterUserWord@CIMECommonLogic@@QEAAXAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 *     ?SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z @ 0x180157A54 (-SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIMECommonLogic::_CreateIMESettingsInstance(CIMECommonLogic *this)
{
  return CoCreateInstance(
           (const IID *const)((char *)this + 8),
           0LL,
           1u,
           &GUID_894f6eff_97b3_4e1d_884d_6fbc2e3f1366,
           (LPVOID *)this + 3);
}
