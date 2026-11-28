/*
 * XREFs of ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010D4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddFolderSuggestionActivatedArgs::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::QueryInterface(
           (CAddFolderSuggestionActivatedArgs *)(a1 - 40),
           a2,
           a3);
}
