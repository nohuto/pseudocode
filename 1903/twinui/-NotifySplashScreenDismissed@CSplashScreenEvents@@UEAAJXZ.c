/*
 * XREFs of ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x1803E1970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1803E11A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___.c)
 */

__int64 __fastcall CSplashScreenEvents::NotifySplashScreenDismissed(CSplashScreenEvents *this)
{
  CSplashScreenEvents *v1; // rdi
  Windows::Foundation::Size *p_imageSize; // rbx
  Windows::Internal::TaskApartment v3; // ecx
  CSmuggledObject<CSplashScreenEvents> spThis; // [rsp+20h] [rbp-20h] BYREF
  CSplashScreenEvents::NotifySplashScreenDismissed::__l5::<lambda_abe6c563be9f7426e2946c57f8c07dd4> v6; // [rsp+30h] [rbp-10h] BYREF
  MARSHAL_KIND v7; // [rsp+50h] [rbp+10h] BYREF
  IUnknown *v8; // [rsp+58h] [rbp+18h] BYREF

  v1 = 0LL;
  if ( !BYTE1(this->CSTARequiringThreadRefTaker::CThreadRefTaker::__vftable) )
  {
    p_imageSize = &this[-1]._basicLayout._imageSize;
    BYTE1(this->CSTARequiringThreadRefTaker::CThreadRefTaker::__vftable) = 1;
    v8 = (CSplashScreenEvents *)((char *)this - 16);
    spThis.m_marshaled.m_marshal.ptr_ = 0LL;
    v7 = MK_STRONG;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
    Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
      &spThis.m_marshaled.m_marshal.ptr_,
      &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24,
      &v8,
      &v7);
    v6.spThis.m_marshaled.m_marshal.ptr_ = spThis.m_marshaled.m_marshal.ptr_;
    if ( spThis.m_marshaled.m_marshal.ptr_ )
      v1 = (CSplashScreenEvents *)p_imageSize;
    spThis.m_objectWeak = v1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v6);
    v6.spThis.m_objectWeak = spThis.m_objectWeak;
    LODWORD(v1) = Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___(v3, &v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
  }
  return (unsigned int)v1;
}
