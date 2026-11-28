/*
 * XREFs of ?Release@CEnlightenmentPromptHelpers@@UEAAKXZ @ 0x18034C7B0
 * Callers:
 *     ?Release@CEnlightenmentPromptHelpers@@WBA@EAAKXZ @ 0x1800F0300 (-Release@CEnlightenmentPromptHelpers@@WBA@EAAKXZ.c)
 *     ?Release@ApplicationDefaultCategoriesImpl@@W7EAAKXZ @ 0x1800F4CD0 (-Release@ApplicationDefaultCategoriesImpl@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CEnlightenmentPromptHelpers::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IEnlightenmentPromptStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
