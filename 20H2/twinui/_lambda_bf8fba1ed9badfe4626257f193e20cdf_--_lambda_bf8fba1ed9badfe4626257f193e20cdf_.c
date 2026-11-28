/*
 * XREFs of _lambda_bf8fba1ed9badfe4626257f193e20cdf_::_lambda_bf8fba1ed9badfe4626257f193e20cdf_ @ 0x180187958
 * Callers:
 *     ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z @ 0x18018E6E0 (-LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANS.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801644FC (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801644FC.c)
 */

__int64 __fastcall lambda_bf8fba1ed9badfe4626257f193e20cdf_::_lambda_bf8fba1ed9badfe4626257f193e20cdf_(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // r10
  __int64 v9; // rcx
  __int64 *v10; // r11
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax

  v7 = a1;
  v9 = *(_QWORD *)a2;
  v10 = a3;
  *(_QWORD *)v7 = *(_QWORD *)a2;
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
      v9,
      a2);
  *(_QWORD *)(v7 + 16) = v10[1];
  *(_QWORD *)(v7 + 24) = v10[2];
  v10[2] = 0LL;
  v11 = *v10;
  *v10 = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)(v7 + 8) = v11;
  v12 = *a4;
  *(_BYTE *)(v7 + 32) = 0;
  *((_BYTE *)v10 + 24) = 1;
  *(_QWORD *)(v7 + 40) = v12;
  *(_DWORD *)(v7 + 48) = *a5;
  *(_DWORD *)(v7 + 52) = *a6;
  result = v7;
  *(_QWORD *)(v7 + 56) = *a7;
  return result;
}
