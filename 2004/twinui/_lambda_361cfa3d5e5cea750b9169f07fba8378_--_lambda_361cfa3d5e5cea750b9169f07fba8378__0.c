/*
 * XREFs of _lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378__0 @ 0x1801847B0
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z @ 0x18018B2C0 (-LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x18018E780 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180161F3C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180161F3C.c)
 */

__int64 __fastcall lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378__0(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        __int64 *a6,
        _DWORD *a7)
{
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 *v9; // r11
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 result; // rax

  v7 = a1;
  v8 = *(_QWORD *)a2;
  v9 = a4;
  *(_QWORD *)v7 = *(_QWORD *)a2;
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
      v8,
      a2);
  *(_QWORD *)(v7 + 16) = a3[1];
  *(_QWORD *)(v7 + 24) = a3[2];
  v11 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(v7 + 8) = v11;
  *(_BYTE *)(v7 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(v7 + 48) = v9[1];
  *(_QWORD *)(v7 + 56) = v9[2];
  v12 = *v9;
  *v9 = 0LL;
  v9[2] = 0LL;
  v9[1] = 0LL;
  *(_QWORD *)(v7 + 40) = v12;
  *(_BYTE *)(v7 + 64) = 0;
  *((_BYTE *)v9 + 24) = 1;
  *(_QWORD *)(v7 + 72) = *a5;
  *(_QWORD *)(v7 + 88) = a6[1];
  *(_QWORD *)(v7 + 96) = a6[2];
  v13 = *a6;
  *a6 = 0LL;
  a6[2] = 0LL;
  a6[1] = 0LL;
  *(_QWORD *)(v7 + 80) = v13;
  *(_BYTE *)(v7 + 104) = 0;
  *((_BYTE *)a6 + 24) = 1;
  result = v7;
  *(_DWORD *)(v7 + 112) = *a7;
  return result;
}
