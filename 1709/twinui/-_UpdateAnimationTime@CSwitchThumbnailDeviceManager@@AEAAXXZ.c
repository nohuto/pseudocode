/*
 * XREFs of ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x18015DCE4
 * Callers:
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x1800C9710 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::_UpdateAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  IDCompositionDesktopDevicePartner *ptr; // rdi
  IUIAnimationManager2 *v3; // rcx
  __int64 v4; // rdx
  DCOMPOSITION_FRAME_STATISTICS frameStatistics; // [rsp+20h] [rbp-38h] BYREF

  ptr = this->_spDevice.ptr_;
  if ( ptr )
  {
    if ( this->_spWAM.ptr_ )
    {
      memset_0(&frameStatistics, 0, sizeof(frameStatistics));
      ptr->GetFrameStatistics(ptr, &frameStatistics);
      v3 = this->_spWAM.ptr_;
      this->_currentAnimationTime = (double)(int)frameStatistics.nextEstimatedFrameTime.LowPart
                                  / (double)(int)frameStatistics.timeFrequency.LowPart;
      ((void (__fastcall *)(IUIAnimationManager2 *, __int64, _QWORD))v3->Update)(v3, v4, 0LL);
    }
  }
}
