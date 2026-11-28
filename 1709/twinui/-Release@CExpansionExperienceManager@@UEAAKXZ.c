/*
 * XREFs of ?Release@CExpansionExperienceManager@@UEAAKXZ @ 0x180083500
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CExpansionExperienceManager@@W7EAAKXZ @ 0x180105270 (-Release@CExpansionExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CExpansionExperienceManager@@WBA@EAAKXZ @ 0x180105280 (-Release@CExpansionExperienceManager@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CExpansionExperienceManager::Release(CExpansionExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>::Release(this);
}
