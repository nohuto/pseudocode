/*
 * XREFs of _lambda_0134c7b9b1763d341fd534f7e107aee2_::_lambda_0134c7b9b1763d341fd534f7e107aee2_ @ 0x1801A5A20
 * Callers:
 *     ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x1801AC7F0 (-LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801813F4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801813F4.c)
 */

__int64 __fastcall lambda_0134c7b9b1763d341fd534f7e107aee2_::_lambda_0134c7b9b1763d341fd534f7e107aee2_(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 v7; // r10
  __int64 *v8; // r11
  __int64 v9; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax

  v7 = a1;
  v8 = a4;
  v9 = *(_QWORD *)a2;
  *(_QWORD *)v7 = *(_QWORD *)a2;
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
      v9,
      a2);
  *(_QWORD *)(v7 + 16) = a3[1];
  *(_QWORD *)(v7 + 24) = a3[2];
  a3[2] = 0LL;
  a3[1] = 0LL;
  v11 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(v7 + 8) = v11;
  *(_BYTE *)(v7 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(v7 + 48) = v8[1];
  *(_QWORD *)(v7 + 56) = v8[2];
  v12 = *v8;
  *v8 = 0LL;
  v8[2] = 0LL;
  v8[1] = 0LL;
  *(_QWORD *)(v7 + 40) = v12;
  *(_BYTE *)(v7 + 64) = 0;
  *((_BYTE *)v8 + 24) = 1;
  *(_QWORD *)(v7 + 72) = *a5;
  *(_DWORD *)(v7 + 80) = *a6;
  result = v7;
  *(_DWORD *)(v7 + 84) = *a7;
  return result;
}
