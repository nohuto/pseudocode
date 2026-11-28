/*
 * XREFs of ?Release@CHostExperienceManager@@UEAAKXZ @ 0x180084870
 * Callers:
 *     ?Release@CHostExperienceManager@@W7EAAKXZ @ 0x1800D2AC0 (-Release@CHostExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WBA@EAAKXZ @ 0x1800D2AD0 (-Release@CHostExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WBI@EAAKXZ @ 0x1800D2AE0 (-Release@CHostExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WCA@EAAKXZ @ 0x1800D2AF0 (-Release@CHostExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WCI@EAAKXZ @ 0x1800D2B00 (-Release@CHostExperienceManager@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CHostExperienceManager::Release(CHostExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(this);
}
