/*
 * XREFs of Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_c2e0690e61cdbfa38a94cd52f89b00f3_____lambda_c2e0690e61cdbfa38a94cd52f89b00f3__const_&___ptr64_ @ 0x1800130E4
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___ @ 0x180013DBC (ShellPositionerHelpers--PerformCallbackOnView__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180014614 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerCallback@@VFtmBase@23.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<ShellPositionerHelpers::ShellPositionerCallback<<lambda_c2e0690e61cdbfa38a94cd52f89b00f3> > > *__fastcall Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_c2e0690e61cdbfa38a94cd52f89b00f3_____lambda_c2e0690e61cdbfa38a94cd52f89b00f3__const_____ptr64_(
        Microsoft::WRL::ComPtr<ShellPositionerHelpers::ShellPositionerCallback<<lambda_c2e0690e61cdbfa38a94cd52f89b00f3> > > *result,
        const CAppCrusher::CloseApp::__l8::<lambda_c2e0690e61cdbfa38a94cd52f89b00f3> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase> *v4; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase> *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase> *)operator new(0x40uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>(v4);
    v5->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::IShellPositionerCallback::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>_vtbl *)ShellPositionerHelpers::ShellPositionerCallback__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___::_vftable_;
    v5->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
    v5[1].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::IShellPositionerCallback::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>_vtbl *)<args_0>->spView.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v5[1]);
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (ShellPositionerHelpers::ShellPositionerCallback<<lambda_c2e0690e61cdbfa38a94cd52f89b00f3> > *)v5;
  }
  return result;
}
