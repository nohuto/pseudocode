/*
 * XREFs of _lambda_e55a73cc635e11b883b512fa5d19e4b0_::_lambda_e55a73cc635e11b883b512fa5d19e4b0_ @ 0x180136DB4
 * Callers:
 *     ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x18013C470 (-LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18013BE5C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 */

__int64 __fastcall lambda_e55a73cc635e11b883b512fa5d19e4b0_::_lambda_e55a73cc635e11b883b512fa5d19e4b0_(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int64 *v7; // r11
  __int64 v8; // rcx
  __int64 *v9; // r10
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 result; // rax

  v7 = a4;
  v8 = *a2;
  v9 = a3;
  *(_QWORD *)a1 = *a2;
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef();
  *(_QWORD *)(a1 + 16) = v9[1];
  *(_QWORD *)(a1 + 24) = v9[2];
  v10 = *v9;
  *v9 = 0LL;
  v9[2] = 0LL;
  v9[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v10;
  v11 = *v7;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)v9 + 24) = 1;
  *(_QWORD *)(a1 + 40) = v11;
  *(_QWORD *)(a1 + 48) = *a5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 48));
  result = a1;
  *(_DWORD *)(a1 + 56) = *a6;
  return result;
}
