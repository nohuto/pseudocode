/*
 * XREFs of ?RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z @ 0x180086380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInputHostLayout::RegisterForIHMChanges(
        CInputHostLayout *this,
        IInputHostLayoutChanges *pChanges,
        unsigned int *pdwCookie)
{
  return CGITRegistrationList::Register(
           (CGITRegistrationList *)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
           pChanges,
           pdwCookie);
}
