/*
 * XREFs of ?Release@CAddFolderSuggestionActivatedArgs@@UEAAKXZ @ 0x1803BC000
 * Callers:
 *     ?Release@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ @ 0x1800D6410 (-Release@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ @ 0x1800D6420 (-Release@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ @ 0x1800D6430 (-Release@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ @ 0x1800D6440 (-Release@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ @ 0x1800D6450 (-Release@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ @ 0x1800D6460 (-Release@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ @ 0x1800D6470 (-Release@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WJI@EAAKXZ @ 0x1800D6480 (-Release@CAddFolderSuggestionActivatedArgs@@WJI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WKA@EAAKXZ @ 0x1800D6490 (-Release@CAddFolderSuggestionActivatedArgs@@WKA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WKI@EAAKXZ @ 0x1800D64A0 (-Release@CAddFolderSuggestionActivatedArgs@@WKI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAddFolderSuggestionActivatedArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::Release(this);
}
