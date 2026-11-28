/*
 * XREFs of ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x18015BFDC
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A3758 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x180151D9C (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PE.c)
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x180151E98 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_180151E98.c)
 *     _lambda_5fa38f3941713045adb8e19e19129c50_::__lambda_5fa38f3941713045adb8e19e19129c50_ @ 0x18015509C (_lambda_5fa38f3941713045adb8e19e19129c50_--__lambda_5fa38f3941713045adb8e19e19129c50_.c)
 *     ??1?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x18015554C (--1-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180155ED4 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_ @ 0x1801567A0 (Windows--Internal--COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50___ea_1801567A0.c)
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18015CEF4 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AEDB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOption.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
