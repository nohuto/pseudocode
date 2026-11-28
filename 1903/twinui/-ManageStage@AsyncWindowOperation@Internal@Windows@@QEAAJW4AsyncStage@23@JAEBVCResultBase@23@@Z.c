/*
 * XREFs of ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1800A1640
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A1358 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_199f227b294e284310c9e02ecc98f859_::operator() @ 0x180155B0C (_lambda_199f227b294e284310c9e02ecc98f859_--operator().c)
 *     _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155E20 (_lambda_5fa38f3941713045adb8e19e19129c50_--operator().c)
 *     _lambda_7d4fb76ff8c2a8b38a7017456572cf6d_::operator() @ 0x18015603C (_lambda_7d4fb76ff8c2a8b38a7017456572cf6d_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180156334 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 *     _lambda_c8af12777bbc5017049b37468aff7f9f_::operator() @ 0x18015677C (_lambda_c8af12777bbc5017049b37468aff7f9f_--operator().c)
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803ECD74 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1800A0F54 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1800A1774 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z @ 0x1800B8EA0 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::ManageStage(
        Windows::Internal::AsyncWindowOperation *this,
        __int64 stage,
        __int64 hr,
        const Windows::Internal::CResultBase *result)
{
  __int32 v4; // r14d
  int CallerOwnerWindow; // ebx
  int v6; // ebp
  IAsyncInfo *m_asyncInfoWeak; // rbx
  Microsoft::WRL::WeakRef *p_wpOperation; // r15
  Microsoft::WRL::WeakRef *v10; // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *ptr; // rsi
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v12; // r15
  Windows::Internal::AsyncWindowOperation::CWindowData *v13; // rcx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = this->_options & 2;
  CallerOwnerWindow = hr;
  v6 = stage;
  if ( (int)hr < 0 )
    goto LABEL_16;
  if ( (_DWORD)stage )
    goto LABEL_11;
  m_asyncInfoWeak = result->m_asyncInfoWeak;
  p_wpOperation = &this->_wpOperation;
  v15.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)&this->_wpOperation;
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&v15);
  CallerOwnerWindow = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
                        (CDataTransferBrokerCallbacks *)m_asyncInfoWeak,
                        v10);
  if ( CallerOwnerWindow < 0 )
    goto LABEL_16;
  ptr = this->_spWindowData.ptr_;
  if ( ptr )
  {
    v12 = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)p_wpOperation->ptr_;
    if ( (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr->_wpOperation.ptr_ != v12 )
    {
      v15.ptr_ = v12;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
      v15.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr->_wpOperation.ptr_;
      ptr->_wpOperation.ptr_ = (IWeakReference *)v12;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15);
    }
  }
  if ( this->_hwndOwner )
    goto LABEL_11;
  CallerOwnerWindow = Windows::Internal::AsyncWindowOperation::s_GetCallerOwnerWindow(
                        (this->_options & 8) != 0,
                        &this->_hwndOwner);
  if ( CallerOwnerWindow < 0 )
  {
    if ( v4 )
      CallerOwnerWindow = 0;
LABEL_11:
    if ( CallerOwnerWindow < 0 || v6 )
      goto LABEL_16;
  }
  if ( !v4 )
  {
    CallerOwnerWindow = Windows::Internal::AsyncWindowOperation::EnsureWindowData(this);
    if ( CallerOwnerWindow >= 0 )
      CallerOwnerWindow = this->_spWindowData.ptr_->Disable(&this->_spWindowData.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>);
  }
LABEL_16:
  v13 = this->_spWindowData.ptr_;
  if ( v13 && (CallerOwnerWindow < 0 || v6 == 1) )
    ((void (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase> *, __int64, __int64, const Windows::Internal::CResultBase *))v13->Enable)(
      &v13->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>,
      stage,
      hr,
      result);
  return (unsigned int)CallerOwnerWindow;
}
