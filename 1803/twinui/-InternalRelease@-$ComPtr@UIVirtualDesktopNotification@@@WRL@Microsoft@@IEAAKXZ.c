/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x18003F8B4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62516c56a421ee5cc01bb5e1f0f0ad4a___::Run @ 0x1800322C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_62516c56a421ee5cc01bb5e1f0f0ad4a___--Run.c)
 *     ??1?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x180097950 (--1-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18037E53C (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     _lambda_37c6abc8857c5947f878f8efaef0a428_::operator() @ 0x180380554 (_lambda_37c6abc8857c5947f878f8efaef0a428_--operator().c)
 *     _lambda_fb90c938d28c789bcc479d4e87729d2a_::operator() @ 0x18038064C (_lambda_fb90c938d28c789bcc479d4e87729d2a_--operator().c)
 *     ??4?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotification@@@Z @ 0x180380B88 (--4-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotific.c)
 *     ??_GCVirtualDesktopVisibilityPolicy@@UEAAPEAXI@Z @ 0x180380BE0 (--_GCVirtualDesktopVisibilityPolicy@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopManager@@UEAAPEAXI@Z @ 0x180385300 (--_ECVirtualDesktopManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IVirtualDesktopAccessibility,IVirtualDesktopAccessibilityInternal,Microsoft::WRL::FtmBase>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IVirtualDesktopAccessibility,IVirtualDesktopAccessibilityInternal,Microsoft::WRL::FtmBase>::Release();
    else
      return v4();
  }
  return result;
}
