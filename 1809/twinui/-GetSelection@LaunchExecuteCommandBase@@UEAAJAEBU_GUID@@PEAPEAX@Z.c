/*
 * XREFs of ?GetSelection@LaunchExecuteCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ @ 0x18008D5F8 (--1CAutoSRWSharedLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800F26D4 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 */

__int64 __fastcall LaunchExecuteCommandBase::GetSelection(RTL_SRWLOCK *this, const struct _GUID *a2, void **a3)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  wil::srwlock::lock_shared(this + 14, &v7);
  LODWORD(v4) = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v4[13].Ptr)(v4[13].Ptr, a2, a3);
  CAutoSRWSharedLock::~CAutoSRWSharedLock(&v7);
  return (unsigned int)v4;
}
