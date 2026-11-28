/*
 * XREFs of ?Register@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x180055960
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180023720 (-AcquireShared@CVirtualDesktopLock@@UEAA-AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?RegisterInternal@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x180055A00 (-RegisterInternal@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopNotifications::Register(
        CVirtualDesktopNotifications *this,
        struct IVirtualDesktopNotification *a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(__int64, __int64); // rax
  int (*v8)(CVirtualDesktopNotifications *__hidden, struct IVirtualDesktopNotification *, unsigned int *); // rax
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v6 = *((_QWORD *)this + 7);
  v7 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL);
  if ( v7 == CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(v6, (__int64)&SRWLock);
  else
    v7(v6, (__int64)&SRWLock);
  v8 = *(int (**)(CVirtualDesktopNotifications *__hidden, struct IVirtualDesktopNotification *, unsigned int *))(*(_QWORD *)this + 40LL);
  if ( v8 == CVirtualDesktopNotifications::RegisterInternal )
    v9 = CVirtualDesktopNotifications::RegisterInternal(this, a2, a3);
  else
    v9 = ((__int64 (__fastcall *)(CVirtualDesktopNotifications *, struct IVirtualDesktopNotification *, unsigned int *))v8)(
           this,
           a2,
           a3);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      61LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)(unsigned int)v9);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v10;
}
