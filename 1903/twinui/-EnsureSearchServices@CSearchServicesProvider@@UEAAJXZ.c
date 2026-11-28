/*
 * XREFs of ?EnsureSearchServices@CSearchServicesProvider@@UEAAJXZ @ 0x180373F20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchServicesProvider::EnsureSearchServices(CSearchServicesProvider *this)
{
  Microsoft::WRL::ComPtr<ISearchServices> spSearchServices; // [rsp+40h] [rbp+8h] BYREF

  spSearchServices.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSearchServices);
  LODWORD(this) = this->QueryService(
                    &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>,
                    &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                    &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                    (void **)&spSearchServices);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSearchServices);
  return (unsigned int)this;
}
