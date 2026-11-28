/*
 * XREFs of Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_fdf313f913ab3ce7f2b3fa71db401e0f_____lambda_fdf313f913ab3ce7f2b3fa71db401e0f__const_&___ptr64_ @ 0x180265850
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___ @ 0x180265A5C (ShellPositionerHelpers--PerformCallbackOnView__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180014614 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerCallback@@VFtmBase@23.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<ShellPositionerHelpers::ShellPositionerCallback<<lambda_fdf313f913ab3ce7f2b3fa71db401e0f> > > *__fastcall Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_fdf313f913ab3ce7f2b3fa71db401e0f_____lambda_fdf313f913ab3ce7f2b3fa71db401e0f__const_____ptr64_(
        Microsoft::WRL::ComPtr<ShellPositionerHelpers::ShellPositionerCallback<<lambda_fdf313f913ab3ce7f2b3fa71db401e0f> > > *result,
        const CFullScreenManager::ExitFullScreenForView::__l13::<lambda_fdf313f913ab3ce7f2b3fa71db401e0f> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase> *v4; // rax
  ShellPositionerHelpers::ShellPositionerCallback<<lambda_fdf313f913ab3ce7f2b3fa71db401e0f> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase> *)operator new(0x48uLL, &std::nothrow);
  v5 = (ShellPositionerHelpers::ShellPositionerCallback<<lambda_fdf313f913ab3ce7f2b3fa71db401e0f> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>(v4);
    v5->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::IShellPositionerCallback::IUnknown::__vftable = (ShellPositionerHelpers::ShellPositionerCallback<<lambda_fdf313f913ab3ce7f2b3fa71db401e0f> >_vtbl *)ShellPositionerHelpers::ShellPositionerCallback__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___::_vftable_;
    v5->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>_vtbl *)ShellPositionerHelpers::ShellPositionerCallback__lambda_33cc27df52df35b1835eb7a9250de753___::_vftable_;
    v5->_fn = *<args_0>;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
