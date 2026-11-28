/*
 * XREFs of ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010D510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddFolderSuggestionActivatedArgs::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::QueryInterface(
           (CAddFolderSuggestionActivatedArgs *)(a1 - 168),
           a2,
           a3);
}
