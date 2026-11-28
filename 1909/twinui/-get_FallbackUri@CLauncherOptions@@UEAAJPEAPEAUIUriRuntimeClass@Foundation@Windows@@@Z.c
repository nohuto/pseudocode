/*
 * XREFs of ?get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800AF670
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180110E94 (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1801487E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall CLauncherOptions::get_FallbackUri(
        CLauncherOptions *this,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  struct Windows::Foundation::IUriRuntimeClass *v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 208, &v6);
  *a2 = 0LL;
  v4 = (struct Windows::Foundation::IUriRuntimeClass *)*((_QWORD *)this + 32);
  if ( v4 )
  {
    (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v4 + 8LL))(v4);
    v4 = (struct Windows::Foundation::IUriRuntimeClass *)*((_QWORD *)this + 32);
  }
  *a2 = v4;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v6);
  return 0LL;
}
