/*
 * XREFs of _ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext::LaunchUIContext @ 0x18014946C
 * Callers:
 *     Microsoft::WRL::Details::Make__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_Windows::Foundation::Collections::IPropertySet___ @ 0x18014925C (Microsoft--WRL--Details--Make__ViewSizePreferenceHelpers--GetViewValueSetFromSite_--_47_--Launch.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180075770 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext::LaunchUIContext(
        Windows::Foundation::Collections::IPropertySet *activationValueSet,
        Windows::Foundation::Collections::IPropertySet_vtbl *a2)
{
  Windows::Foundation::Collections::IPropertySet *v2; // rdi
  Microsoft::WRL::Details::ModuleBase *v5; // rcx

  v2 = activationValueSet + 1;
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)&activationValueSet[1]);
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  activationValueSet->__vftable = (Windows::Foundation::Collections::IPropertySet_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILaunchUIContext,Microsoft::WRL::FtmBase>::`vftable'{for `ILaunchUIContext'};
  v2->__vftable = (Windows::Foundation::Collections::IPropertySet_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILaunchUIContext,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  HIDWORD(activationValueSet[5].__vftable) = 1;
  if ( v5 )
    v5->IncrementObjectCount(v5);
  activationValueSet->__vftable = (Windows::Foundation::Collections::IPropertySet_vtbl *)ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext::_vftable_;
  v2->__vftable = (Windows::Foundation::Collections::IPropertySet_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILaunchUIContext,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  activationValueSet[6].__vftable = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&activationValueSet[6]);
}
