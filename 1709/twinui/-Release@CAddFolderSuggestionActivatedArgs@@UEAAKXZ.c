/*
 * XREFs of ?Release@CAddFolderSuggestionActivatedArgs@@UEAAKXZ @ 0x180417B70
 * Callers:
 *     ?Release@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ @ 0x18010D6E0 (-Release@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ @ 0x18010D6F0 (-Release@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ @ 0x18010D700 (-Release@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ @ 0x18010D710 (-Release@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ @ 0x18010D720 (-Release@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ @ 0x18010D730 (-Release@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ @ 0x18010D740 (-Release@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WEA@EAAKXZ @ 0x18010D750 (-Release@CAddFolderSuggestionActivatedArgs@@WEA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WKA@EAAKXZ @ 0x18010D760 (-Release@CAddFolderSuggestionActivatedArgs@@WKA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WKI@EAAKXZ @ 0x18010D770 (-Release@CAddFolderSuggestionActivatedArgs@@WKI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WLA@EAAKXZ @ 0x18010D780 (-Release@CAddFolderSuggestionActivatedArgs@@WLA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WLI@EAAKXZ @ 0x18010D790 (-Release@CAddFolderSuggestionActivatedArgs@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAddFolderSuggestionActivatedArgs::Release(CAddFolderSuggestionActivatedArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::Release(this);
}
