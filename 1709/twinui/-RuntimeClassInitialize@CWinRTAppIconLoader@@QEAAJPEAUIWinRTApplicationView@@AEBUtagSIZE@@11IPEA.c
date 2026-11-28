/*
 * XREFs of ?RuntimeClassInitialize@CWinRTAppIconLoader@@QEAAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAUIApplicationViewIconLoaderNotifications@@@Z @ 0x1802E922C
 * Callers:
 *     ??$MakeAndInitialize@VCWinRTAppIconLoader@@V1@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@AEBU3@AEBU3@AEAIAEAPEAUIApplicationViewIconLoaderNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVCWinRTAppIconLoader@@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@22AEAIAEAPEAUIApplicationViewIconLoaderNotifications@@@Z @ 0x1802E8DB4 (--$MakeAndInitialize@VCWinRTAppIconLoader@@V1@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@AEBU3@A.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_709a085d378a9c13858a2210faf7ed10___ @ 0x1802E8E88 (Windows--Internal--ComTaskPool--QueueTask__lambda_709a085d378a9c13858a2210faf7ed10___.c)
 *     _lambda_709a085d378a9c13858a2210faf7ed10_::_lambda_709a085d378a9c13858a2210faf7ed10__0 @ 0x1802E8FB4 (_lambda_709a085d378a9c13858a2210faf7ed10_--_lambda_709a085d378a9c13858a2210faf7ed10__0.c)
 *     ??0CAsyncLoadResult@CWinRTAppIconLoader@@QEAA@PEAUIApplicationViewIconLoaderNotifications@@@Z @ 0x1802E9038 (--0CAsyncLoadResult@CWinRTAppIconLoader@@QEAA@PEAUIApplicationViewIconLoaderNotifications@@@Z.c)
 */

__int64 __fastcall CWinRTAppIconLoader::RuntimeClassInitialize(
        CWinRTAppIconLoader *this,
        IWinRTApplicationView *pWinRTView,
        IWinRTApplicationView **sizeBitmap,
        IWinRTApplicationView **sizeBackground,
        const tagSIZE *sizeIcon,
        unsigned int dpi,
        IApplicationViewIconLoaderNotifications *pNotifications)
{
  CWinRTAppIconLoader::CAsyncLoadResult *v9; // rbx
  CWinRTAppIconLoader::CAsyncLoadResult *v10; // rax
  CWinRTAppIconLoader::CAsyncLoadResult *v11; // rax
  __int64 v12; // rdx
  HRESULT v13; // eax
  HRESULT v14; // edi
  CWinRTAppIconLoader::RuntimeClassInitialize::__l18::<lambda_709a085d378a9c13858a2210faf7ed10> *v15; // rax
  Windows::Internal::TaskApartment v16; // ecx
  CWinRTAppIconLoader::CAsyncLoadResult *pResult; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> v19; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CGITCookieObject> v20; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]
  AgileGitPtr spAgileResult; // [rsp+A0h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+A8h] [rbp+28h] BYREF

  spAgileResult._spAgileReference.ptr_ = (IAgileReference *)this;
  spWinRTView.ptr_ = pWinRTView;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spWinRTView);
  v9 = 0LL;
  v10 = (CWinRTAppIconLoader::CAsyncLoadResult *)operator new(0x20uLL, &std::nothrow);
  if ( v10 && (CWinRTAppIconLoader::CAsyncLoadResult::CAsyncLoadResult(v10, pNotifications), (v9 = v11) != 0LL) )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spAgileResult);
    v13 = AgileGitPtr::Initialize(&spAgileResult, v12, &GUID_00000000_0000_0000_c000_000000000046, v9);
    v14 = v13;
    if ( v13 >= 0 )
    {
      pResult = v9;
      lambda_709a085d378a9c13858a2210faf7ed10_::_lambda_709a085d378a9c13858a2210faf7ed10__0(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v19,
        (const AgileGitPtr *)&spWinRTView,
        (IWinRTApplicationView **)&spAgileResult,
        (IWinRTApplicationView **)&pResult,
        sizeBitmap,
        sizeBackground,
        sizeIcon,
        &dpi);
      v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_709a085d378a9c13858a2210faf7ed10___(v16, v15);
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v19);
      if ( v14 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x3Eu,
          "shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
          v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x38u,
        "shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
        v13);
    }
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&spAgileResult);
  }
  else
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x36u,
      "shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
      -2147024882);
  }
  if ( v9 )
    v9->Release(v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWinRTView);
  return (unsigned int)v14;
}
