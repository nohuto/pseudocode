/*
 * XREFs of ?get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18014A970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800EE7C4 (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1801273D4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall CLauncherOptions::get_FallbackUri(
        CLauncherOptions *this,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 23, &v5);
  *a2 = 0LL;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 29);
  *a2 = (struct Windows::Foundation::IUriRuntimeClass *)*((_QWORD *)this + 29);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(&v5);
  return 0LL;
}
