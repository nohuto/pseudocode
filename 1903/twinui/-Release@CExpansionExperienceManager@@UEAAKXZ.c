/*
 * XREFs of ?Release@CExpansionExperienceManager@@UEAAKXZ @ 0x18003BB50
 * Callers:
 *     ?Release@CExpansionExperienceManager@@W7EAAKXZ @ 0x1800D14F0 (-Release@CExpansionExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CExpansionExperienceManager@@WBA@EAAKXZ @ 0x1800D1500 (-Release@CExpansionExperienceManager@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CExpansionExperienceManager::Release(CExpansionExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>::Release(this);
}
