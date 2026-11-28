/*
 * XREFs of ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ @ 0x18018DE44
 * Callers:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x18018BE10 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::_CompleteRemoveOperationDeferral(
        CAppointmentHostedWindowActivationInfo *this)
{
  CAppointmentHostedWindowActivationInfo::DeferralType deferralType; // edx
  unsigned int v3; // esi
  Microsoft::WRL::ComPtr<ITaskService> *pRemoveDeferral; // rbx
  Microsoft::WRL::ComPtr<ITaskService> *v5; // rbx

  deferralType = this->_deferralType;
  v3 = deferralType != TraceLogging ? 0x8000FFFF : 0;
  if ( deferralType == TraceLogging )
  {
    pRemoveDeferral = (Microsoft::WRL::ComPtr<ITaskService> *)this->_pRemoveDeferral;
    pRemoveDeferral[1].ptr_->GetTypeInfoCount(pRemoveDeferral[1].ptr_, (unsigned int *)v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(pRemoveDeferral + 1);
    v5 = (Microsoft::WRL::ComPtr<ITaskService> *)this->_pRemoveDeferral;
    if ( v5 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5 + 1);
      operator delete(v5);
    }
    this->_pRemoveDeferral = 0LL;
    this->_deferralType = None;
  }
  return v3;
}
