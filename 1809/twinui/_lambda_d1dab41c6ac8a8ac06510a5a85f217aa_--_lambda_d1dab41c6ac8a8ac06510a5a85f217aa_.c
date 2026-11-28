/*
 * XREFs of _lambda_d1dab41c6ac8a8ac06510a5a85f217aa_::_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_ @ 0x180188BE8
 * Callers:
 *     ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x18018EA90 (-LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z.c)
 *     ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z @ 0x180191F50 (-LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z.c)
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x180192100 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801664D0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801664D0.c)
 */

__int64 __fastcall lambda_d1dab41c6ac8a8ac06510a5a85f217aa_::_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 v5; // r10
  __int64 v7; // rcx
  __int64 *v8; // r11
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 result; // rax

  v5 = a1;
  v7 = *(_QWORD *)a2;
  v8 = a3;
  *(_QWORD *)v5 = *(_QWORD *)a2;
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
      v7,
      a2);
  *(_QWORD *)(v5 + 16) = v8[1];
  *(_QWORD *)(v5 + 24) = v8[2];
  v8[2] = 0LL;
  v8[1] = 0LL;
  v9 = *v8;
  *v8 = 0LL;
  *(_QWORD *)(v5 + 8) = v9;
  v10 = *a4;
  *(_BYTE *)(v5 + 32) = 0;
  *((_BYTE *)v8 + 24) = 1;
  *(_QWORD *)(v5 + 40) = v10;
  *(_QWORD *)(v5 + 56) = a5[1];
  *(_QWORD *)(v5 + 64) = a5[2];
  v11 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(v5 + 48) = v11;
  result = v5;
  *(_BYTE *)(v5 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  return result;
}
