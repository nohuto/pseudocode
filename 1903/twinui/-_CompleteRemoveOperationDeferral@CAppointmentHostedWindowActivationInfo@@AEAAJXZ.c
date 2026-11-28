/*
 * XREFs of ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ @ 0x180145F84
 * Callers:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x180143660 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::_CompleteRemoveOperationDeferral(
        CAppointmentHostedWindowActivationInfo *this)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *pRemoveDeferral; // rbx
  unsigned int v3; // edi
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v4; // rbx

  if ( this->_deferralType == ForceExceptions )
  {
    pRemoveDeferral = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this->_pRemoveDeferral;
    v3 = 0;
    pRemoveDeferral[1].ptr_->GetMobodyApplication(pRemoveDeferral[1].ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(pRemoveDeferral + 1);
    v4 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this->_pRemoveDeferral;
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4 + 1);
      operator delete(v4);
    }
    this->_pRemoveDeferral = 0LL;
    this->_deferralType = None;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
