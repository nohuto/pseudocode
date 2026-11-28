/*
 * XREFs of ??0CCustomPropertyProviderWithMapImpl@@QEAA@XZ @ 0x180168424
 * Callers:
 *     ??0ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801684A8 (--0ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18016DCE8 (--0ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@UIConfigureWindowFactory@@@23@U?$CloakedIid@UICoreWindowFactoryPriv@@@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18028334C (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$CloakedIid@UIConfigureWindow.c)
 */

CCustomPropertyProviderWithMapImpl *__fastcall CCustomPropertyProviderWithMapImpl::CCustomPropertyProviderWithMapImpl(
        CCustomPropertyProviderWithMapImpl *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>(this);
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CCustomPropertyProviderWithMapImpl::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  *((_QWORD *)this + 1) = &CCustomPropertyProviderWithMapImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  return this;
}
