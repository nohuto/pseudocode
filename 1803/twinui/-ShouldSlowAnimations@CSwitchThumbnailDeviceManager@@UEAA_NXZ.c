/*
 * XREFs of ?ShouldSlowAnimations@CSwitchThumbnailDeviceManager@@UEAA_NXZ @ 0x18004E500
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18004AA70 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 * Callees:
 *     <none>
 */

char __fastcall CSwitchThumbnailDeviceManager::ShouldSlowAnimations(CSwitchThumbnailDeviceManager *this)
{
  char v1; // bl

  if ( !*((_BYTE *)this + 145) )
    return 0;
  v1 = 1;
  if ( GetKeyState(16) >= 0 && (GetKeyState(145) & 1) == 0 )
    return 0;
  return v1;
}
