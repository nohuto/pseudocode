/*
 * XREFs of ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x1801B6974
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ABE50 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_14c48ff1ca38c84b91149ffbd2dcd1d0___ @ 0x1801B5CC4 (Windows--Internal--ComTaskPool--QueueTask__lambda_14c48ff1ca38c84b91149ffbd2dcd1d0___.c)
 */

__int64 __fastcall CAuthenticationManager::Authenticate(CAuthenticationManager *this)
{
  CAuthenticationManager *v1; // rbx
  Windows::Internal::TaskOptions v2; // edx
  Windows::Internal::TaskApartment v3; // ecx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v5; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CAuthenticationManager> spThis; // [rsp+38h] [rbp+10h] BYREF

  v1 = this;
  this->_AccountConnectionState = Connected;
  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  v5.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
  LODWORD(v1) = Windows::Internal::ComTaskPool::QueueTask__lambda_14c48ff1ca38c84b91149ffbd2dcd1d0___(
                  v3,
                  v2,
                  v1->_dwBackgroundThreadContext,
                  (CAuthenticationManager::Authenticate::__l2::<lambda_14c48ff1ca38c84b91149ffbd2dcd1d0> *)&v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
  return (unsigned int)v1;
}
