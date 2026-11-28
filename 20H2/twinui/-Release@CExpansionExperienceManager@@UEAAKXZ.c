/*
 * XREFs of ?Release@CExpansionExperienceManager@@UEAAKXZ @ 0x18008F960
 * Callers:
 *     ?Release@CHostedFlyoutHandler@@W7EAAKXZ @ 0x1800CC620 (-Release@CHostedFlyoutHandler@@W7EAAKXZ.c)
 *     ?Release@CExpansionExperienceManager@@WBA@EAAKXZ @ 0x1800CC630 (-Release@CExpansionExperienceManager@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CExpansionExperienceManager::Release(CExpansionExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::Release(this);
}
