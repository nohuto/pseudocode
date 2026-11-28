/*
 * XREFs of ??4?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180114954
 * Callers:
 *     ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180114D70 (-DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802D1CB0 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802D4AB4 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *__fastcall Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::operator=(
        Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *this,
        const Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *other)
{
  IImmersiveSessionIdleDetector *ptr; // rax
  IImmersiveSessionIdleDetector *v4; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v6; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->ptr_;
  v4 = other->ptr_;
  if ( this->ptr_ != other->ptr_ )
  {
    if ( v4 )
    {
      v4->AddRef(other->ptr_);
      ptr = this->ptr_;
    }
    v6.ptr_ = (ICallingProcessInfo *)ptr;
    this->ptr_ = v4;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  }
  return this;
}
