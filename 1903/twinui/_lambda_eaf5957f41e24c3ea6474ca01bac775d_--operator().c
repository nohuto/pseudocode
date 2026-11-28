/*
 * XREFs of _lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator() @ 0x1802DABA8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaf5957f41e24c3ea6474ca01bac775d___::Run @ 0x1802DB560 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eaf5957f41e24c3ea6474ca01bac775d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()(Microsoft::WRL::AgileRef **a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  Microsoft::WRL::AgileRef *v3; // rcx
  HRESULT v4; // eax
  HRESULT v5; // eax
  CRPCTimeout timeout; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMsaWindowManagerAppCloseNotification> appCloseNotification; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+58h] [rbp+10h] BYREF

  appCloseNotification.ptr_ = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)&(*a1)[23];
  EnterCriticalSection(v2);
  lock.sync_ = v2;
  if ( (*a1)[21].ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appCloseNotification);
    v3 = *a1 + 21;
    if ( v3->ptr_ )
    {
      v4 = Microsoft::WRL::AgileRef::InternalResolve(
             v3,
             &GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b,
             (void **)&appCloseNotification.ptr_);
    }
    else
    {
      appCloseNotification.ptr_ = 0LL;
      v4 = -2147024809;
    }
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xCEu, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v4);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( appCloseNotification.ptr_ )
  {
    CRPCTimeout::CRPCTimeout(&timeout, 0);
    v5 = appCloseNotification.ptr_->AppClosing(appCloseNotification.ptr_);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xD5u, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v5);
    CBaseRPCTimeout::Disarm(&timeout);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appCloseNotification);
  return 0LL;
}
