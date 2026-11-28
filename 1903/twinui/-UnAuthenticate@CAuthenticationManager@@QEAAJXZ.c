/*
 * XREFs of ?UnAuthenticate@CAuthenticationManager@@QEAAJXZ @ 0x1801B8258
 * Callers:
 *     ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x1801B2A80 (-UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5e23340437f7c181cf4480c141179df8___ @ 0x1801B5D7C (Windows--Internal--ComTaskPool--QueueTask__lambda_5e23340437f7c181cf4480c141179df8___.c)
 */

__int64 __fastcall CAuthenticationManager::UnAuthenticate(CAuthenticationManager *this)
{
  CAuthenticationManager *v1; // rbx
  Windows::Internal::TaskOptions v2; // edx
  Windows::Internal::TaskApartment v3; // ecx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v5; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CAuthenticationManager> spThis; // [rsp+38h] [rbp+10h] BYREF

  this->_AccountConnectionState = NotConnected;
  v1 = this;
  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  v5.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
  LODWORD(v1) = Windows::Internal::ComTaskPool::QueueTask__lambda_5e23340437f7c181cf4480c141179df8___(
                  v3,
                  v2,
                  v1->_dwBackgroundThreadContext,
                  (CAuthenticationManager::UnAuthenticate::__l2::<lambda_5e23340437f7c181cf4480c141179df8> *)&v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
  return (unsigned int)v1;
}
