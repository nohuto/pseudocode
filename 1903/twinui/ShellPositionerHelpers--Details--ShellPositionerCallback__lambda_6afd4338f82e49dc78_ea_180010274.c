/*
 * XREFs of ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___ @ 0x180010274
 * Callers:
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea_____lambda_6afd4338f82e49dc78520bd7f52d76ea___ @ 0x180010214 (Microsoft--WRL--Details--Make_ShellPositionerHelpers--Details--ShellPositionerCallback__lambda_6.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800238B8 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180087594 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___(
        Windows::Storage::IStreamedFileDataRequestedHandler *fn,
        CAppCrusher::CloseAppWithTelemetryCookie::__l8::<lambda_6afd4338f82e49dc78520bd7f52d76ea> *a2)
{
  Microsoft::WRL::Details::ModuleBase *v4; // rcx

  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(fn);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> > *)&fn[1]);
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  fn->__vftable = (Windows::Storage::IStreamedFileDataRequestedHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::`vftable'{for `IShellPositionerCallback'};
  fn[1].__vftable = (Windows::Storage::IStreamedFileDataRequestedHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  HIDWORD(fn[5].__vftable) = 1;
  if ( v4 )
    v4->IncrementObjectCount(v4);
  fn[6].__vftable = 0LL;
  if ( &fn[6] != (Windows::Storage::IStreamedFileDataRequestedHandler *)a2 )
  {
    fn[6].__vftable = (Windows::Storage::IStreamedFileDataRequestedHandler_vtbl *)a2->spView.ptr_;
    a2->spView.ptr_ = 0LL;
  }
  LOBYTE(fn[7].__vftable) = a2->isAnimationRequested;
  fn->__vftable = (Windows::Storage::IStreamedFileDataRequestedHandler_vtbl *)ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___::_vftable_;
  fn[1].__vftable = (Windows::Storage::IStreamedFileDataRequestedHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
}
