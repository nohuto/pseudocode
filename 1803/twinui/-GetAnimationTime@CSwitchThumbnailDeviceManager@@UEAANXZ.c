/*
 * XREFs of ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x18004E520
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004C110 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004D560 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 * Callees:
 *     ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x1800942F8 (-_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 */

double __fastcall CSwitchThumbnailDeviceManager::GetAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  if ( !*((_DWORD *)this + 29) )
    CSwitchThumbnailDeviceManager::_UpdateAnimationTime((CSwitchThumbnailDeviceManager *)((char *)this - 88));
  return *((double *)this + 15);
}
