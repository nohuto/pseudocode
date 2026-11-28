/*
 * XREFs of ?AddRef@CAddFolderSuggestionActivatedArgs@@WKA@EAAKXZ @ 0x1800D7B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAddFolderSuggestionActivatedArgs::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::AddRef((CAddFolderSuggestionActivatedArgs *)(a1 - 160));
}
