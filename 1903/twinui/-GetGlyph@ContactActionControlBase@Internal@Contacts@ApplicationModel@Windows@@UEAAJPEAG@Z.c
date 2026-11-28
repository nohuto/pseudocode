/*
 * XREFs of ?GetGlyph@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAG@Z @ 0x1801E38C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetGlyph(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        wchar_t *pchGlyph)
{
  wchar_t v3; // cx
  __int64 result; // rax

  v3 = *WindowsGetStringRawBuffer(
          (HSTRING)this->Microsoft::WRL::RuntimeClass<CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CCustomPropertyProviderWithMapImpl>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CCustomPropertyProviderWithMapImpl>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IContactActionControl> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::IWeakReferenceSource::IUnknown::__vftable,
          0LL);
  result = 0LL;
  *pchGlyph = v3;
  return result;
}
