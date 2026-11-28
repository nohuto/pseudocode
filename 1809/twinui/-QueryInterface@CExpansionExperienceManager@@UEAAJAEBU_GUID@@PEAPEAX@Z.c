/*
 * XREFs of ?QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800944F0
 * Callers:
 *     ?QueryInterface@CExpansionExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BADF0 (-QueryInterface@CExpansionExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExpansionExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BAE00 (-QueryInterface@CExpansionExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CExpansionExperienceManager::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>>(
           this,
           a2,
           a3);
}
