/*
 * XREFs of ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x180131830
 * Callers:
 *     _lambda_7a6b7cfaa718d431becb846badcd0c1d_::operator() @ 0x18013728C (_lambda_7a6b7cfaa718d431becb846badcd0c1d_--operator().c)
 *     _lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::operator() @ 0x1801376B0 (_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x18013E648 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
        CCachedLaunchUriRequest **a1,
        _QWORD *a2,
        __int64 *a3,
        int *a4,
        __int64 a5,
        __int64 *a6)
{
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6);
}
