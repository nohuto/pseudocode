/*
 * XREFs of ?QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A470
 * Callers:
 *     ?QueryInterface@CExpansionExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D14B0 (-QueryInterface@CExpansionExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExpansionExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D14C0 (-QueryInterface@CExpansionExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
