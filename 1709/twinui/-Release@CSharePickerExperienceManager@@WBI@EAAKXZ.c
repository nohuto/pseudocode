/*
 * XREFs of ?Release@CSharePickerExperienceManager@@WBI@EAAKXZ @ 0x180104EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSharePickerExperienceManager::Release(__int64 a1)
{
  return CSplashScreenEvents::Release((CSplashScreenEvents *)(a1 - 24));
}
