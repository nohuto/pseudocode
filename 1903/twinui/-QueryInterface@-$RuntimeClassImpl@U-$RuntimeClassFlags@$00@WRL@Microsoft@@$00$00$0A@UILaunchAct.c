/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EF810
 * Callers:
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D7D50 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D7D60 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D7D70 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D7D80 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D7D90 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D7DA0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D7DB0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D7DC0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D7DD0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D7DE0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::QueryInterface(
        CAddFolderSuggestionActivatedArgs *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>>(
           this,
           riid,
           ppvObject);
}
