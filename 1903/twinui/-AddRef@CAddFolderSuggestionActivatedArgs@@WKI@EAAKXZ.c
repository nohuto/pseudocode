/*
 * XREFs of ?AddRef@CAddFolderSuggestionActivatedArgs@@WKI@EAAKXZ @ 0x1800D7B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAddFolderSuggestionActivatedArgs::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::AddRef((CAddFolderSuggestionActivatedArgs *)(a1 - 168));
}
