/*
 * XREFs of ?GetCustomProperty@CCustomPropertyProviderImpl@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1801DE690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCustomPropertyProviderImpl::GetCustomProperty(
        CCustomPropertyProviderImpl *this,
        HSTRING__ *hstrName,
        Windows::UI::Xaml::Data::ICustomProperty **ppCustomProperty)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IObservableObjectFactoryStatics> *p_spFactory; // rsi
  HSTRING__ *hstr; // rbx
  int ActivationFactory; // ebx
  Microsoft::WRL::ComPtr<IInspectable> spInspectableValue; // [rsp+40h] [rbp-58h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v11; // [rsp+48h] [rbp-50h] BYREF

  *ppCustomProperty = 0LL;
  p_spFactory = &this->_spFactory;
  if ( this->_spFactory.ptr_
    || (v11.hstr_ = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v11,
          RuntimeClass_Windows_Internal_Storage_ObservableObjectFactory,
          0x31u,
          0x30u),
        hstr = v11.hstr_,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_spFactory),
        ActivationFactory = RoGetActivationFactory(hstr, &GUID_04e0bb3c_fe36_4845_8893_6e5a19710950, p_spFactory),
        ActivationFactory >= 0) )
  {
    spInspectableValue.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInspectableValue);
    ActivationFactory = this->GetPropertyValue(
                          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>,
                          hstrName,
                          (IInspectable **)&spInspectableValue);
    if ( ActivationFactory >= 0 )
      ActivationFactory = p_spFactory->ptr_->CreateObservableProperty(
                            p_spFactory->ptr_,
                            hstrName,
                            spInspectableValue.ptr_,
                            (Windows::Internal::Storage::IPropertyValueProvider *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider> & -(__int64)(this != 0LL)),
                            0,
                            ppCustomProperty);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInspectableValue);
  }
  return (unsigned int)ActivationFactory;
}
