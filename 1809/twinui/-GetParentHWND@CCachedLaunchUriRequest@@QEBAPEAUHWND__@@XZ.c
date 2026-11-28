/*
 * XREFs of ?GetParentHWND@CCachedLaunchUriRequest@@QEBAPEAUHWND__@@XZ @ 0x18013C8D0
 * Callers:
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18013F4A0 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ @ 0x18008D5F8 (--1CAutoSRWSharedLock@@QEAA@XZ.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800F26D4 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 */

PVOID __fastcall CCachedLaunchUriRequest::GetParentHWND(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rbx
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_shared(this + 18, &v4);
  Ptr = this[16].Ptr;
  CAutoSRWSharedLock::~CAutoSRWSharedLock(&v4);
  return Ptr;
}
