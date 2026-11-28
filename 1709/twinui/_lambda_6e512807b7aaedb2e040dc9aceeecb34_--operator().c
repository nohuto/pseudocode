/*
 * XREFs of _lambda_6e512807b7aaedb2e040dc9aceeecb34_::operator() @ 0x1802E4DA0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e512807b7aaedb2e040dc9aceeecb34___::Run @ 0x1802E56C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6e512807b7aaedb2e040dc9aceeecb34___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180177F04 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_6e512807b7aaedb2e040dc9aceeecb34_::operator()(AgileGitPtr **a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  HRESULT v3; // eax
  HRESULT v4; // eax
  CRPCTimeout timeout; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMsaWindowManagerAppCloseNotification> appCloseNotification; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+58h] [rbp+10h] BYREF

  appCloseNotification.ptr_ = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)&(*a1)[24];
  EnterCriticalSection(v2);
  lock.sync_ = v2;
  if ( (*a1)[22]._spAgileReference.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appCloseNotification);
    v3 = AgileGitPtr::CopyLocal(
           *a1 + 22,
           &GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b,
           (void **)&appCloseNotification.ptr_);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xCFu, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v3);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( appCloseNotification.ptr_ )
  {
    CRPCTimeout::CRPCTimeout(&timeout, 0);
    v4 = appCloseNotification.ptr_->AppClosing(appCloseNotification.ptr_);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xD6u, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v4);
    CBaseRPCTimeout::Disarm(&timeout);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appCloseNotification);
  return 0LL;
}
