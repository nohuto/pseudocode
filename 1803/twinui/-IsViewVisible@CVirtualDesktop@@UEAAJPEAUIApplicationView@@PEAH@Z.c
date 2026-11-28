/*
 * XREFs of ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180023660
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800230D0 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180023720 (-AcquireShared@CVirtualDesktopLock@@UEAA-AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktop::IsViewVisible(unsigned __int64 this, struct IApplicationView *a2, int *a3)
{
  __int64 v6; // rcx
  void (__fastcall *v7)(__int64, PSRWLOCK *); // rax
  struct IVirtualDesktop *v8; // r8
  CVirtualDesktopVisibilityPolicy *v9; // rcx
  char (__fastcall *v10)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *); // rax
  unsigned __int8 IsVisible; // al
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(this + 72);
  v7 = *(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)v6 + 24LL);
  if ( (char *)v7 == (char *)CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(v6, &SRWLock);
  else
    v7(v6, &SRWLock);
  v8 = (struct IVirtualDesktop *)(this & -(__int64)(this != 8));
  v9 = *(CVirtualDesktopVisibilityPolicy **)(this + 64);
  v10 = *(char (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)v9 + 24LL);
  if ( v10 == CVirtualDesktopVisibilityPolicy::IsVisible )
    IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(v9, a2, v8);
  else
    IsVisible = v10(v9, a2, v8);
  *a3 = IsVisible;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return 0LL;
}
