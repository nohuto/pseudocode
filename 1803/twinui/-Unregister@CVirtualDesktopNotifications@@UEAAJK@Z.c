/*
 * XREFs of ?Unregister@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800558D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180023720 (-AcquireShared@CVirtualDesktopLock@@UEAA-AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?UnregisterInternal@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x180055A30 (-UnregisterInternal@CVirtualDesktopNotifications@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopNotifications::Unregister(CVirtualDesktopNotifications *this, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64, __int64); // rax
  int (*v6)(CVirtualDesktopNotifications *__hidden, unsigned int); // rax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 7);
  v5 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL);
  if ( v5 == CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(v4, (__int64)&SRWLock);
  else
    v5(v4, (__int64)&SRWLock);
  v6 = *(int (**)(CVirtualDesktopNotifications *__hidden, unsigned int))(*(_QWORD *)this + 48LL);
  if ( v6 == CVirtualDesktopNotifications::UnregisterInternal )
    v7 = CVirtualDesktopNotifications::UnregisterInternal(this, a2);
  else
    v7 = ((__int64 (__fastcall *)(CVirtualDesktopNotifications *, _QWORD))v6)(this, a2);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      73LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)(unsigned int)v7);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v8;
}
