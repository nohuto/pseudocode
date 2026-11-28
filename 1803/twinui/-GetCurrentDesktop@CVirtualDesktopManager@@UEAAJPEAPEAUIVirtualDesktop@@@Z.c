/*
 * XREFs of ?GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180022D70
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180023720 (-AcquireShared@CVirtualDesktopLock@@UEAA-AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::GetCurrentDesktop(CVirtualDesktopManager *this, struct IVirtualDesktop **a2)
{
  __int64 v4; // rcx
  void (__fastcall *v5)(__int64, PSRWLOCK *); // rax
  struct IVirtualDesktop *v6; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 15);
  v5 = *(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(v4, &SRWLock);
  else
    v5(v4, &SRWLock);
  v6 = (struct IVirtualDesktop *)*((_QWORD *)this + 16);
  if ( v6 )
  {
    (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)v6 + 8LL))(v6);
    v6 = (struct IVirtualDesktop *)*((_QWORD *)this + 16);
  }
  *a2 = v6;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return 0LL;
}
