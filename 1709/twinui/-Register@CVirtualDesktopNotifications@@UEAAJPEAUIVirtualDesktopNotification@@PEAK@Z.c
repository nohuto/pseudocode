/*
 * XREFs of ?Register@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x1800439C0
 * Callers:
 *     _anonymous_namespace_::VirtualDesktopNotificationRegistration::Register @ 0x1800BC9D0 (_anonymous_namespace_--VirtualDesktopNotificationRegistration--Register.c)
 * Callees:
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180035A90 (-AcquireShared@CVirtualDesktopLock@@UEAA-AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?RegisterInternal@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x180043990 (-RegisterInternal@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopNotifications::Register(
        CVirtualDesktopNotifications *this,
        IVirtualDesktopNotification *pNotification,
        unsigned int *pdwCookie)
{
  CVirtualDesktopLock *ptr; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared *(__fastcall *AcquireShared)(IVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockShared *); // rax
  HRESULT (__fastcall *RegisterInternal)(IVirtualDesktopNotificationServicePrivate *, IVirtualDesktopNotification *, unsigned int *); // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+8h] BYREF

  ptr = (CVirtualDesktopLock *)this->_lock.ptr_;
  AcquireShared = ptr->AcquireShared;
  if ( (char *)AcquireShared == (char *)CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(ptr, &lock);
  else
    AcquireShared(ptr, &lock);
  RegisterInternal = this->RegisterInternal;
  if ( (char *)RegisterInternal == (char *)CVirtualDesktopNotifications::RegisterInternal )
    v9 = CVirtualDesktopNotifications::RegisterInternal(this, pNotification, pdwCookie);
  else
    v9 = RegisterInternal(this, pNotification, pdwCookie);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3Du,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      v9);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return v10;
}
