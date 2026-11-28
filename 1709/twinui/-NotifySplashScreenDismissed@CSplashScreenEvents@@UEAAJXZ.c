/*
 * XREFs of ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x1804097B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1804091A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenEvents::NotifySplashScreenDismissed(CSplashScreenEvents *this)
{
  unsigned int v1; // ebx
  Windows::Foundation::Size *p_imageSize; // rbx
  CSplashScreenEvents *v3; // rax
  Windows::Internal::TaskApartment v4; // ecx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CSmuggledObject<CSplashScreenEvents> spThis; // [rsp+28h] [rbp-28h] BYREF
  CSplashScreenEvents::NotifySplashScreenDismissed::__l5::<lambda_abe6c563be9f7426e2946c57f8c07dd4> v8; // [rsp+38h] [rbp-18h] BYREF
  MARSHAL_KIND v9; // [rsp+60h] [rbp+10h] BYREF
  IUnknown *v10; // [rsp+68h] [rbp+18h] BYREF

  v1 = 0;
  if ( !BYTE1(this->CSTARequiringThreadRefTaker::__vftable) )
  {
    BYTE1(this->CSTARequiringThreadRefTaker::__vftable) = 1;
    spThis._marshal._spMarshal.ptr_ = 0LL;
    v9 = MK_STRONG;
    p_imageSize = &this[-1]._basicLayout._imageSize;
    v10 = (IUnknown *)this - 2;
    Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
      &spThis._marshal._spMarshal.ptr_,
      &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24,
      &v10,
      &v9);
    v3 = 0LL;
    if ( spThis._marshal._spMarshal.ptr_ )
      v3 = (CSplashScreenEvents *)p_imageSize;
    spThis._wpObject = v3;
    v8.spThis._marshal._spMarshal.ptr_ = spThis._marshal._spMarshal.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v8);
    v8.spThis._wpObject = spThis._wpObject;
    v1 = Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___(v4, &v8);
    if ( v8.spThis._marshal._spMarshal.ptr_ )
      v8.spThis._marshal._spMarshal.ptr_->Release(v8.spThis._marshal._spMarshal.ptr_);
    ptr = spThis._marshal._spMarshal.ptr_;
    if ( spThis._marshal._spMarshal.ptr_ )
    {
      spThis._marshal._spMarshal.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  return v1;
}
