/*
 * XREFs of ?Cancel@CPickerInvoker@@QEAAJXZ @ 0x180356770
 * Callers:
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18033EB90 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x180356CDC (-_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerInvoker::Cancel(CPickerInvoker *this)
{
  CSRWLock *p_srwlock; // rbx
  unsigned int v3; // edi
  Microsoft::WRL::ComPtr<IPickerController> spPicker; // [rsp+40h] [rbp+8h] BYREF
  CAutoSRWSharedLock takeSharedLock; // [rsp+48h] [rbp+10h]

  spPicker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
  CPickerInvoker::_GetPickerController(this, &spPicker.ptr_);
  p_srwlock = &this->_srwlock;
  takeSharedLock._psrwLock = &this->_srwlock;
  AcquireSRWLockShared(&this->_srwlock.m_SRWLock);
  this->_fCancelled = 1;
  if ( spPicker.ptr_ )
    v3 = spPicker.ptr_->Cancel(spPicker.ptr_);
  else
    v3 = 0;
  if ( p_srwlock )
    ReleaseSRWLockShared(&p_srwlock->m_SRWLock);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
  return v3;
}
