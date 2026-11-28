/*
 * XREFs of ?GetTargetViewApplication@CProjectionContext@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x180339D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CAutoSRWSharedLock@@QEAA@XZ @ 0x18008D5F8 (--1CAutoSRWSharedLock@@QEAA@XZ.c)
 */

__int64 __fastcall CProjectionContext::GetTargetViewApplication(
        CProjectionContext *this,
        struct IImmersiveApplication **a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (RTL_SRWLOCK *)((char *)this + 48);
  AcquireSRWLockShared((PSRWLOCK)this + 6);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 13);
  *a2 = (struct IImmersiveApplication *)*((_QWORD *)this + 13);
  CAutoSRWSharedLock::~CAutoSRWSharedLock(&v5);
  return 0LL;
}
