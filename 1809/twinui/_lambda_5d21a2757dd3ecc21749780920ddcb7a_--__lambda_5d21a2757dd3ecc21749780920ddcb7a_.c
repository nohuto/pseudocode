/*
 * XREFs of _lambda_5d21a2757dd3ecc21749780920ddcb7a_::__lambda_5d21a2757dd3ecc21749780920ddcb7a_ @ 0x180189968
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_1fd1bf9160e321a948b819d0d641b6cc_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18018C290 (--_E-$CTaskWrapper@V_lambda_1fd1bf9160e321a948b819d0d641b6cc_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x18018FEA0 (-LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportDat.c)
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180192610 (-LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewpor.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008A4E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18008A4E0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_5d21a2757dd3ecc21749780920ddcb7a_::__lambda_5d21a2757dd3ecc21749780920ddcb7a_(__int64 *a1)
{
  __int64 v2; // rcx
  volatile int *v3; // rdx
  __int64 v4; // rcx

  v2 = a1[11];
  if ( v2 )
  {
    a1[11] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 5));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 1));
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
      v4,
      v3);
  }
}
