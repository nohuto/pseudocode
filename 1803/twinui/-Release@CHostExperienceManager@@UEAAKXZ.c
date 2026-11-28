/*
 * XREFs of ?Release@CHostExperienceManager@@UEAAKXZ @ 0x180194AA0
 * Callers:
 *     ?Release@CHostExperienceManager@@W7EAAKXZ @ 0x18006D070 (-Release@CHostExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WBA@EAAKXZ @ 0x18006D080 (-Release@CHostExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WBI@EAAKXZ @ 0x18006D090 (-Release@CHostExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WCA@EAAKXZ @ 0x18006D0A0 (-Release@CHostExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WCI@EAAKXZ @ 0x18006D0B0 (-Release@CHostExperienceManager@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CHostExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(this);
}
