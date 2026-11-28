/*
 * XREFs of ?SetRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801452CC
 * Callers:
 *     _lambda_10a782b2d9ced4a53722e68e6f0f260f_::operator() @ 0x18013F838 (_lambda_10a782b2d9ced4a53722e68e6f0f260f_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetRemoveOperationDeferral(
        CAppointmentHostedWindowActivationInfo *this,
        Windows::Internal::AsyncDeferral<Windows::Internal::CBasicResult<unsigned char,0> > *pDeferral)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v5; // rax
  Windows::Internal::AsyncDeferral<Windows::Internal::CBasicResult<unsigned char,0> > *v6; // rbx

  if ( this->_deferralType )
    return 2147549183LL;
  this->_deferralType = ForceExceptions;
  v5 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)operator new(0x10uLL, &std::nothrow);
  v6 = (Windows::Internal::AsyncDeferral<Windows::Internal::CBasicResult<unsigned char,0> > *)v5;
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
  this->_pRemoveDeferral = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
