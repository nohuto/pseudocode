/*
 * XREFs of ?QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180083360
 * Callers:
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x180076E44 (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180084DC0 (-SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?QueryInterface@CExpansionExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180105230 (-QueryInterface@CExpansionExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExpansionExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180105240 (-QueryInterface@CExpansionExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __fastcall CExpansionExperienceManager::QueryInterface(
        CExpansionExperienceManager *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>>(
           this,
           riid,
           ppvObject);
}
