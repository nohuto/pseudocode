/*
 * XREFs of ?AddRef@ApplicationDefaultCategoriesImpl@@UEAAKXZ @ 0x18029A030
 * Callers:
 *     ?AddRef@ApplicationDefaultCategoriesImpl@@W7EAAKXZ @ 0x18011C280 (-AddRef@ApplicationDefaultCategoriesImpl@@W7EAAKXZ.c)
 *     ?AddRef@CApplicationUsageProvider@@WBA@EAAKXZ @ 0x18011C290 (-AddRef@CApplicationUsageProvider@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApplicationDefaultCategoriesImpl::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationUsageStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
