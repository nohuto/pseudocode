/*
 * XREFs of _lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator() @ 0x180208740
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c194a8ce3bb555f079ee731e814a2e0___::Run @ 0x180209E50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8c194a8ce3bb555f079ee731e814a2e0___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator()(unsigned int *a1)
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
