/*
 * XREFs of _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::_lambda_dd7e14fbb78489d9c0e6a6386988f5e5_ @ 0x180187D5C
 * Callers:
 *     ?LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT_ACTION@@@Z @ 0x18018ED20 (-LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801644FC (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801644FC.c)
 */

__int64 __fastcall lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::_lambda_dd7e14fbb78489d9c0e6a6386988f5e5_(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  __int64 v6; // r10
  __int64 v8; // rcx
  __int64 *v9; // r11
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 result; // rax

  v6 = a1;
  v8 = *(_QWORD *)a2;
  v9 = a3;
  *(_QWORD *)v6 = *(_QWORD *)a2;
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
      v8,
      a2);
  *(_QWORD *)(v6 + 16) = v9[1];
  *(_QWORD *)(v6 + 24) = v9[2];
  v9[2] = 0LL;
  v10 = *v9;
  *v9 = 0LL;
  v9[1] = 0LL;
  *(_QWORD *)(v6 + 8) = v10;
  v11 = *a4;
  *(_BYTE *)(v6 + 32) = 0;
  *((_BYTE *)v9 + 24) = 1;
  *(_QWORD *)(v6 + 40) = v11;
  *(_DWORD *)(v6 + 48) = *a5;
  result = v6;
  *(_DWORD *)(v6 + 52) = *a6;
  return result;
}
