/*
 * XREFs of ?SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@Internal@Windows@@@Z @ 0x180145190
 * Callers:
 *     _lambda_38b46eb7a9a2639e6914aa6d90d4a449_::operator() @ 0x18013F9E0 (_lambda_38b46eb7a9a2639e6914aa6d90d4a449_--operator().c)
 *     _lambda_eaab896719c98cf0ae92f5689ab451ad_::operator() @ 0x18013FB40 (_lambda_eaab896719c98cf0ae92f5689ab451ad_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationDeferral(
        CAppointmentHostedWindowActivationInfo *this,
        Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *pDeferral)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v5; // rax
  Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *v6; // rbx

  if ( this->_deferralType )
    return 2147549183LL;
  this->_deferralType = SuppressExceptions;
  v5 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)operator new(0x10uLL, &std::nothrow);
  v6 = (Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *)v5;
  if ( v5 )
  {
    v5->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pDeferral->m_result;
    v5[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pDeferral->m_deferral.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5 + 1);
  }
  else
  {
    v6 = 0LL;
  }
  this->_pAddDeferral = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
