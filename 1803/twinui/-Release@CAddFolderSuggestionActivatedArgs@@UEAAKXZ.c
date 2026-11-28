/*
 * XREFs of ?Release@CAddFolderSuggestionActivatedArgs@@UEAAKXZ @ 0x18036BEA0
 * Callers:
 *     ?Release@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ @ 0x180074200 (-Release@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ @ 0x180074210 (-Release@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ @ 0x180074220 (-Release@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ @ 0x180074230 (-Release@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ @ 0x180074240 (-Release@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ @ 0x180074250 (-Release@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ @ 0x180074260 (-Release@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WJA@EAAKXZ @ 0x180074270 (-Release@CAddFolderSuggestionActivatedArgs@@WJA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WJI@EAAKXZ @ 0x180074280 (-Release@CAddFolderSuggestionActivatedArgs@@WJI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WKA@EAAKXZ @ 0x180074290 (-Release@CAddFolderSuggestionActivatedArgs@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAddFolderSuggestionActivatedArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::Release(this);
}
