/*
 * XREFs of ?SetRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@Internal@Windows@@@Z @ 0x18018D0B4
 * Callers:
 *     _lambda_fb2fc13fda0b181029007991cf771f9e_::operator() @ 0x1801891BC (_lambda_fb2fc13fda0b181029007991cf771f9e_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetRemoveOperationDeferral(
        CAppointmentHostedWindowActivationInfo *this,
        Windows::Internal::AsyncDeferral<Windows::Internal::CBasicResult<unsigned char,0> > *pDeferral)
{
  __int64 result; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v5; // rax
  Windows::Internal::AsyncDeferral<Windows::Internal::CBasicResult<unsigned char,0> > *v6; // rbx

  result = this->_deferralType != None ? 0x8000FFFF : 0;
  if ( this->_deferralType == None )
  {
    this->_deferralType = TraceLogging;
    v5 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)operator new(0x10uLL, &std::nothrow);
    v6 = (Windows::Internal::AsyncDeferral<Windows::Internal::CBasicResult<unsigned char,0> > *)v5;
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
    this->_pRemoveDeferral = v6;
    return v6 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
