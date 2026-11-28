/*
 * XREFs of ?Release@CSharePickerExperienceManager@@WBA@EAAKXZ @ 0x180104E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSharePickerExperienceManager::Release(__int64 a1)
{
  return CSplashScreenEvents::Release((CSplashScreenEvents *)(a1 - 16));
}
