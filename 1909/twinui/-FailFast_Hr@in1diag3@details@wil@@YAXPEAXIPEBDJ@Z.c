/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180114C88
 * Callers:
 *     ?RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QEAAJXZ @ 0x180081A60 (-RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QEAAJXZ.c)
 *     ?IsSessionConnected@@YA_NXZ @ 0x1800829B4 (-IsSessionConnected@@YA_NXZ.c)
 *     ?IsPropertySetEmpty@ViewSizePreferenceHelpers@@YA_NPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18008FD18 (-IsPropertySetEmpty@ViewSizePreferenceHelpers@@YA_NPEAUIPropertySet@Collections@Foundation@Windo.c)
 *     ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800913B4 (-GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collect.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18011492C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x180193B6C (-CreateAppLaunchUriFromComponents@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 *     ?_GetFileVersion@UIProcessSnapshot@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBE@Z @ 0x1802444A0 (-_GetFileVersion@UIProcessSnapshot@@CA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x18026ADC0 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180297EC8 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1803D5DC0 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18003C1D4 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::FailFast_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  wil::details::ReportFailure_Hr((__int64)this);
}
