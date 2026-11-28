/*
 * XREFs of _lambda_1652958c05d4486f35bd3721a23258a7_::operator() @ 0x180244464
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1652958c05d4486f35bd3721a23258a7___::Run @ 0x1802456A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1652958c05d4486f35bd3721a23258a7___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180177F04 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_1652958c05d4486f35bd3721a23258a7_::operator()(unsigned int *a1)
{
  IRealmActivationHistory *ptr; // rcx
  CRPCTimeout rpcTimeout; // [rsp+38h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IRealmActivationHistory> spRealmActivationHistory; // [rsp+60h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(&rpcTimeout, a1[2]);
  spRealmActivationHistory.ptr_ = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, GUID *, GUID *, Microsoft::WRL::ComPtr<IRealmActivationHistory> *))(**(_QWORD **)a1 + 24LL))(
         *(_QWORD *)a1,
         &IID_IRealmActivationHistory,
         &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
         &spRealmActivationHistory) >= 0 )
  {
    CoAllowSetForegroundWindow(spRealmActivationHistory.ptr_, 0LL);
    spRealmActivationHistory.ptr_->SetActiveApp(spRealmActivationHistory.ptr_, IAR_CURRENT);
  }
  ptr = spRealmActivationHistory.ptr_;
  if ( spRealmActivationHistory.ptr_ )
  {
    spRealmActivationHistory.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CBaseRPCTimeout::Disarm(&rpcTimeout);
}
