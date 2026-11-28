/*
 * XREFs of ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E57A4
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1800D96E8 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PE.c)
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1800D97E0 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_1800D97E0.c)
 *     _lambda_41f9e62f9be3f20405dabdd4a8a65a07_::__lambda_41f9e62f9be3f20405dabdd4a8a65a07_ @ 0x1800DDD24 (_lambda_41f9e62f9be3f20405dabdd4a8a65a07_--__lambda_41f9e62f9be3f20405dabdd4a8a65a07_.c)
 *     ??1?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DE234 (--1-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_6c6fab630877b1a2756bb77cdf77bbc2_::operator() @ 0x1800DEB74 (_lambda_6c6fab630877b1a2756bb77cdf77bbc2_--operator().c)
 *     _lambda_f3585c8326dcb6aa8e65e8461017a343_::operator() @ 0x1800DF884 (_lambda_f3585c8326dcb6aa8e65e8461017a343_--operator().c)
 *     ??_G?$COperationLambda0@V?$CCallAsyncStagedLambda@V_lambda_41f9e62f9be3f20405dabdd4a8a65a07_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800DFEB0 (--_G-$COperationLambda0@V-$CCallAsyncStagedLambda@V_lambda_41f9e62f9be3f20405dabdd4a8a65a07_@@@I.c)
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1800E6178 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E8320 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILau_ea_1800E8320.c)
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
