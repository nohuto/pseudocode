/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CF0C0
 * Callers:
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C1020 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C1030 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C1040 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C1050 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C1060 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C1070 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C1080 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C1090 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C10A0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C10B0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>>(
           a1,
           a2,
           a3);
}
