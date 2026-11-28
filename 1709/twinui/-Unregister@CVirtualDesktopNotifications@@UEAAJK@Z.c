/*
 * XREFs of ?Unregister@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800BCA40
 * Callers:
 *     _anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister @ 0x1800BC970 (_anonymous_namespace_--VirtualDesktopNotificationRegistration--Unregister.c)
 * Callees:
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180035A90 (-AcquireShared@CVirtualDesktopLock@@UEAA-AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?UnregisterInternal@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800BCAD0 (-UnregisterInternal@CVirtualDesktopNotifications@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopNotifications::Unregister(CVirtualDesktopNotifications *this, unsigned int dwCookie)
{
  CVirtualDesktopLock *ptr; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared *(__fastcall *AcquireShared)(IVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockShared *); // rax
  HRESULT (__fastcall *UnregisterInternal)(IVirtualDesktopNotificationServicePrivate *, unsigned int); // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+8h] BYREF

  ptr = (CVirtualDesktopLock *)this->_lock.ptr_;
  AcquireShared = ptr->AcquireShared;
  if ( (char *)AcquireShared == (char *)CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(ptr, &lock);
  else
    AcquireShared(ptr, &lock);
  UnregisterInternal = this->UnregisterInternal;
  if ( (char *)UnregisterInternal == (char *)CVirtualDesktopNotifications::UnregisterInternal )
    v7 = CVirtualDesktopNotifications::UnregisterInternal(this, dwCookie);
  else
    v7 = UnregisterInternal(this, dwCookie);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x49u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      v7);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return v8;
}
