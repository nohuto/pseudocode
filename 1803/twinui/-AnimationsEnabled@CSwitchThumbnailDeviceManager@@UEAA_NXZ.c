/*
 * XREFs of ?AnimationsEnabled@CSwitchThumbnailDeviceManager@@UEAA_NXZ @ 0x1800428F0
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18004AA70 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSwitchThumbnailDeviceManager::AnimationsEnabled(CSwitchThumbnailDeviceManager *this)
{
  return *((_BYTE *)this + 144);
}
