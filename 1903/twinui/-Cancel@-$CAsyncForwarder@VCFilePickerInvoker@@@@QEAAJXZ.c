/*
 * XREFs of ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18033EB90
 * Callers:
 *     _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator() @ 0x18033E014 (_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator().c)
 *     ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x1803ED690 (-CancelAddFolder@CStorageLibraryUI@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Cancel@CPickerInvoker@@QEAAJXZ @ 0x180356770 (-Cancel@CPickerInvoker@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAsyncForwarder<CFilePickerInvoker>::Cancel(CAsyncForwarder<CFilePickerInvoker> *this)
{
  unsigned int v2; // ebp
  CPickerInvoker *v3; // rdi
  CSRWLock *p_srwlock; // rbx
  CFilePickerInvoker *ptr; // rsi
  CFilePickerInvoker *v6; // r14
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v8; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CFilePickerInvoker> spTarget; // [rsp+68h] [rbp+10h] BYREF
  CAutoSRWSharedLock takeSharedLock; // [rsp+70h] [rbp+18h]

  v2 = 0;
  v3 = 0LL;
  spTarget.ptr_ = 0LL;
  p_srwlock = &this->_srwlock;
  takeSharedLock._psrwLock = &this->_srwlock;
  AcquireSRWLockShared(&this->_srwlock.m_SRWLock);
  this->_fCancelled = 1;
  ptr = this->_spTarget.ptr_;
  v6 = 0LL;
  if ( ptr )
  {
    v8.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
    v8.ptr_ = 0LL;
    v3 = ptr;
    spTarget.ptr_ = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v8);
    v6 = ptr;
  }
  if ( p_srwlock )
    ReleaseSRWLockShared(&p_srwlock->m_SRWLock);
  if ( v6 )
    v2 = CPickerInvoker::Cancel(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTarget);
  return v2;
}
