/*
 * XREFs of ShellPositionerHelpers::PerformCallbackOnView__lambda_6afd4338f82e49dc78520bd7f52d76ea___ @ 0x18001011C
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180010320 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000C370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea_____lambda_6afd4338f82e49dc78520bd7f52d76ea___ @ 0x180010214 (Microsoft--WRL--Details--Make_ShellPositionerHelpers--Details--ShellPositionerCallback__lambda_6.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerHelpers::PerformCallbackOnView__lambda_6afd4338f82e49dc78520bd7f52d76ea___(
        IUnknown *immersiveShellSite,
        IApplicationView *view,
        CAppCrusher::CloseAppWithTelemetryCookie::__l8::<lambda_6afd4338f82e49dc78520bd7f52d76ea> *fn)
{
  int Service; // eax
  int v7; // edi
  IShellPositionerManager *ptr; // rbx
  HRESULT v9; // eax
  ShellPositionerHelpers::Details::ShellPositionerCallback<<lambda_6afd4338f82e49dc78520bd7f52d76ea> > *v10; // rbx
  Microsoft::WRL::ComPtr<IShellPositionerManager> shellPositionerManager; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ShellPositionerHelpers::Details::ShellPositionerCallback<<lambda_6afd4338f82e49dc78520bd7f52d76ea> > > agileCallback; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IShellPositionerProxy> positionerProxy; // [rsp+68h] [rbp+38h] BYREF

  shellPositionerManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
  Service = IUnknown_QueryService(
              immersiveShellSite,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              (void **)&shellPositionerManager.ptr_);
  v7 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x50u, "shell\\inc\\shellpositionerhelpers.h", Service);
  }
  else
  {
    positionerProxy.ptr_ = 0LL;
    ptr = shellPositionerManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&positionerProxy);
    v9 = ptr->GetPositionerProxy(ptr, view, &positionerProxy.ptr_);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x53u, "shell\\inc\\shellpositionerhelpers.h", v9);
    }
    else
    {
      Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea_____lambda_6afd4338f82e49dc78520bd7f52d76ea___(
        &agileCallback,
        fn);
      v10 = agileCallback.ptr_;
      if ( agileCallback.ptr_ )
      {
        v7 = positionerProxy.ptr_->PerformSyncCallback(positionerProxy.ptr_, agileCallback.ptr_);
        if ( v7 >= 0 )
          v7 = 0;
      }
      else
      {
        v7 = -2147024882;
        wil::details::in1diag3::Return_Hr(retaddr, 0x57u, "shell\\inc\\shellpositionerhelpers.h", -2147024882);
      }
      if ( v10 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase> *)v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&positionerProxy);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
  return (unsigned int)v7;
}
