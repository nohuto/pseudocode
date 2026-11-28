/*
 * XREFs of _lambda_da903df956655f6d21551008be02f71b_::_lambda_da903df956655f6d21551008be02f71b__0 @ 0x180187C88
 * Callers:
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180190B20 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801644FC (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801644FC.c)
 */

__int64 __fastcall lambda_da903df956655f6d21551008be02f71b_::_lambda_da903df956655f6d21551008be02f71b__0(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int64 *v10; // r10
  __int64 v11; // rcx
  __int64 *v12; // r11
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 result; // rax

  v10 = a4;
  v11 = *(_QWORD *)a2;
  v12 = a3;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
      v11,
      a2);
  *(_QWORD *)(a1 + 16) = v12[1];
  *(_QWORD *)(a1 + 24) = v12[2];
  v12[2] = 0LL;
  v12[1] = 0LL;
  v13 = *v12;
  *v12 = 0LL;
  *(_QWORD *)(a1 + 8) = v13;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)v12 + 24) = 1;
  *(_QWORD *)(a1 + 48) = v10[1];
  *(_QWORD *)(a1 + 56) = v10[2];
  v14 = *v10;
  *v10 = 0LL;
  v10[2] = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)(a1 + 40) = v14;
  *(_BYTE *)(a1 + 64) = 0;
  *((_BYTE *)v10 + 24) = 1;
  *(_QWORD *)(a1 + 72) = *a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 72));
  *(_QWORD *)(a1 + 80) = *a6;
  *(_DWORD *)(a1 + 88) = *a7;
  *(_QWORD *)(a1 + 96) = *a8;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 96));
  result = a1;
  *(_DWORD *)(a1 + 104) = *a9;
  return result;
}
