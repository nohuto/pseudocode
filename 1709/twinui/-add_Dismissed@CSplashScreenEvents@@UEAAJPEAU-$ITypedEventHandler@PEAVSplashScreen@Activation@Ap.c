/*
 * XREFs of ?add_Dismissed@CSplashScreenEvents@@UEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180409B00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x18040922C (Windows--Internal--ComTaskPool--QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x180409560 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenEvents::add_Dismissed(
        CSplashScreenEvents *this,
        CMarshaledInterface::CMarshalStream *pDismissedHandler,
        EventRegistrationToken *pCookie)
{
  signed int v4; // ebx
  Windows::Internal::TaskApartment v5; // ecx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v7; // rcx
  CSplashScreenEvents::add_Dismissed::__l14::<lambda_bc8ae8f0c3698d97519da870b6478cba> v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h]
  MARSHAL_KIND v11; // [rsp+68h] [rbp+28h] BYREF
  CMarshaledInterface spMarshalThis; // [rsp+70h] [rbp+30h] BYREF
  CMarshaledInterface spMarshalDismissed; // [rsp+78h] [rbp+38h] BYREF

  v10 = -2LL;
  pCookie->value = 0LL;
  v4 = pDismissedHandler == 0LL ? 0x80004003 : 0;
  if ( pDismissedHandler )
  {
    if ( this->_fAlreadyNotified || !this->_fInitialized )
    {
      spMarshalDismissed._spMarshal.ptr_ = 0LL;
      v11 = MK_STRONG;
      spMarshalThis._spMarshal.ptr_ = pDismissedHandler;
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &spMarshalDismissed._spMarshal.ptr_,
             &GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe,
             &spMarshalThis._spMarshal.ptr_,
             &v11);
      if ( v4 >= 0 )
      {
        spMarshalThis._spMarshal.ptr_ = 0LL;
        v11 = MK_STRONG;
        v9.spMarshalDismissed._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)this;
        v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               &spMarshalThis._spMarshal.ptr_,
               &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24,
               &v9.spMarshalDismissed._spMarshal.ptr_,
               &v11);
        if ( v4 >= 0 )
        {
          v9.spMarshalDismissed = spMarshalDismissed;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v9);
          v9.spMarshalThis = spMarshalThis;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v9.spMarshalThis);
          v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___(v5, &v9);
          if ( v9.spMarshalThis._spMarshal.ptr_ )
            v9.spMarshalThis._spMarshal.ptr_->Release(v9.spMarshalThis._spMarshal.ptr_);
          if ( v9.spMarshalDismissed._spMarshal.ptr_ )
            v9.spMarshalDismissed._spMarshal.ptr_->Release(v9.spMarshalDismissed._spMarshal.ptr_);
        }
        ptr = spMarshalThis._spMarshal.ptr_;
        if ( spMarshalThis._spMarshal.ptr_ )
        {
          spMarshalThis._spMarshal.ptr_ = 0LL;
          ptr->Release(ptr);
        }
      }
      v7 = spMarshalDismissed._spMarshal.ptr_;
      if ( spMarshalDismissed._spMarshal.ptr_ )
      {
        spMarshalDismissed._spMarshal.ptr_ = 0LL;
        v7->Release(v7);
      }
    }
    else
    {
      return (unsigned int)Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
                             &this->_evtDismissed,
                             (Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *> *)pDismissedHandler,
                             pCookie);
    }
  }
  return (unsigned int)v4;
}
