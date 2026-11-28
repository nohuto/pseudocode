/*
 * XREFs of ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18006E9A4
 * Callers:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x180006BC0 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18006FE00 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180071C7C (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShellTargetingTracker::UpdateTarget(
        ShellTargetingTracker *this,
        SHELL_TARGET_IDENTIFIER shellTargetId,
        IApplicationView *view)
{
  IImmersiveWindowManager *ptr; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v7; // [rsp+30h] [rbp+8h] BYREF

  if ( shellTargetId != this->m_shellTargetId || !SHIsSameObject(this->m_applicationViewLastInFocus.ptr_, view) )
  {
    this->m_shellTargetId = shellTargetId;
    ptr = (IImmersiveWindowManager *)this->m_applicationViewLastInFocus.ptr_;
    if ( ptr != (IImmersiveWindowManager *)view )
    {
      if ( view )
      {
        view->AddRef(view);
        ptr = (IImmersiveWindowManager *)this->m_applicationViewLastInFocus.ptr_;
      }
      v7.ptr_ = ptr;
      this->m_applicationViewLastInFocus.ptr_ = view;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    ShellTargetingTracker::QueueTargetChangeNotifications(this);
  }
}
