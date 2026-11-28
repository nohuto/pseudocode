/*
 * XREFs of _lambda_5d21a2757dd3ecc21749780920ddcb7a_::_lambda_5d21a2757dd3ecc21749780920ddcb7a__0 @ 0x1801A5C0C
 * Callers:
 *     ?LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801AD660 (-LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportDat.c)
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801AFDD0 (-LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewpor.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801813F4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801813F4.c)
 */

__int64 __fastcall lambda_5d21a2757dd3ecc21749780920ddcb7a_::_lambda_5d21a2757dd3ecc21749780920ddcb7a__0(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        _DWORD *a6,
        _QWORD *a7,
        _DWORD *a8)
{
  __int64 *v9; // r10
  __int64 v10; // rcx
  __int64 *v11; // r11
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 result; // rax

  v9 = a4;
  v10 = *(_QWORD *)a2;
  v11 = a3;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
      v10,
      a2);
  *(_QWORD *)(a1 + 16) = v11[1];
  *(_QWORD *)(a1 + 24) = v11[2];
  v11[2] = 0LL;
  v11[1] = 0LL;
  v12 = *v11;
  *v11 = 0LL;
  *(_QWORD *)(a1 + 8) = v12;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)v11 + 24) = 1;
  *(_QWORD *)(a1 + 48) = v9[1];
  *(_QWORD *)(a1 + 56) = v9[2];
  v13 = *v9;
  *v9 = 0LL;
  v9[2] = 0LL;
  v9[1] = 0LL;
  *(_QWORD *)(a1 + 40) = v13;
  *(_BYTE *)(a1 + 64) = 0;
  *((_BYTE *)v9 + 24) = 1;
  *(_QWORD *)(a1 + 72) = *a5;
  *(_DWORD *)(a1 + 80) = *a6;
  *(_QWORD *)(a1 + 88) = *a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 88));
  result = a1;
  *(_DWORD *)(a1 + 96) = *a8;
  return result;
}
