/*
 * XREFs of ??$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISplashScreen@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803E12BC
 * Callers:
 *     _lambda_bc8ae8f0c3698d97519da870b6478cba_::operator() @ 0x1803E14C0 (_lambda_bc8ae8f0c3698d97519da870b6478cba_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::Run @ 0x1803E1BB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<Windows::ApplicationModel::Activation::ISplashScreen>(
        CMarshaledInterface *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ISplashScreen> > pp)
{
  Windows::ApplicationModel::Activation::ISplashScreen *ptr; // rcx

  ptr = pp.ptr_->ptr_;
  if ( pp.ptr_->ptr_ )
  {
    pp.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return CMarshaledInterface::_Unmarshal(this, &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24, (void **)&pp.ptr_->ptr_, 0);
}
