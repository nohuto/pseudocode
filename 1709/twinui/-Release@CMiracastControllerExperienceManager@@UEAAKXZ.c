/*
 * XREFs of ?Release@CMiracastControllerExperienceManager@@UEAAKXZ @ 0x1802586C0
 * Callers:
 *     ?Release@CMiracastControllerExperienceManager@@W7EAAKXZ @ 0x1801052F0 (-Release@CMiracastControllerExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CMiracastControllerExperienceManager@@WBA@EAAKXZ @ 0x180105300 (-Release@CMiracastControllerExperienceManager@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMiracastControllerExperienceManager::Release(CMiracastControllerExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastControllerExperienceManager,Windows::Foundation::IClosable>::Release(this);
}
