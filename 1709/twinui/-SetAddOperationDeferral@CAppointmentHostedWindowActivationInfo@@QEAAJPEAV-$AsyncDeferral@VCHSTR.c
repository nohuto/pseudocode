/*
 * XREFs of ?SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@Internal@Windows@@@Z @ 0x18018CF78
 * Callers:
 *     _lambda_3cce7875300cc03953ad4b21f2d487a7_::operator() @ 0x180188D9C (_lambda_3cce7875300cc03953ad4b21f2d487a7_--operator().c)
 *     _lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::operator() @ 0x180188EFC (_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationDeferral(
        CAppointmentHostedWindowActivationInfo *this,
        Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *pDeferral)
{
  __int64 result; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v5; // rax
  Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *v6; // rbx

  result = this->_deferralType != None ? 0x8000FFFF : 0;
  if ( this->_deferralType == None )
  {
    this->_deferralType = Telemetry;
    v5 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)operator new(0x10uLL, &std::nothrow);
    v6 = (Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *)v5;
    if ( v5 )
    {
      v5->ptr_ = (IAppLayoutItem *)pDeferral->_result;
      v5[1].ptr_ = (IAppLayoutItem *)pDeferral->_spDeferral.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v5 + 1);
    }
    else
    {
      v6 = 0LL;
    }
    this->_pAddDeferral = v6;
    return v6 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
