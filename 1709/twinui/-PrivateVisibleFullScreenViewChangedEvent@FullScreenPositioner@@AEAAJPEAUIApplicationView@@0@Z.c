/*
 * XREFs of ?PrivateVisibleFullScreenViewChangedEvent@FullScreenPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180264E90
 * Callers:
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180265104 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fde94c7c82e1d0d54bb53482ed3fd5f8___ @ 0x180264180 (Windows--Internal--ComTaskPool--QueueTask__lambda_fde94c7c82e1d0d54bb53482ed3fd5f8___.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FullScreenPositioner::PrivateVisibleFullScreenViewChangedEvent(
        FullScreenPositioner *this,
        IApplicationView *oldView,
        IApplicationView *newView)
{
  int Service; // eax
  int v7; // ebx
  int v8; // eax
  HRESULT v9; // r9d
  unsigned int v10; // edx
  Windows::Internal::TaskApartment v11; // ecx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  Microsoft::WRL::ComPtr<IFullScreenPositionerPrivateNotification> tabletModePositioner; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *v15[2]; // [rsp+28h] [rbp-28h] BYREF
  FullScreenPositioner::PrivateVisibleFullScreenViewChangedEvent::__l2::<lambda_fde94c7c82e1d0d54bb53482ed3fd5f8> v16; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  MARSHAL_KIND v18; // [rsp+70h] [rbp+20h] BYREF
  CMarshaledInterface marshaledTabletModePositioner; // [rsp+88h] [rbp+38h] BYREF

  v15[1] = (IUnknown *)-2LL;
  tabletModePositioner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tabletModePositioner);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              &GUID_c0d2dfdf_8b97_41f6_9f0c_13247f43abb8,
              (void **)&tabletModePositioner.ptr_);
  v7 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2B2u,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      Service);
    goto LABEL_13;
  }
  marshaledTabletModePositioner._spMarshal.ptr_ = 0LL;
  v18 = MK_STRONG;
  v15[0] = tabletModePositioner.ptr_;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &marshaledTabletModePositioner._spMarshal.ptr_,
         &GUID_c0d2dfdf_8b97_41f6_9f0c_13247f43abb8,
         v15,
         &v18);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = v8;
    v10 = 692;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      v9);
    goto LABEL_11;
  }
  v16.marshaledTabletModePositioner = marshaledTabletModePositioner;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v16);
  v16.oldView = oldView;
  v16.newView = newView;
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_fde94c7c82e1d0d54bb53482ed3fd5f8___(v11, &v16);
  if ( v16.marshaledTabletModePositioner._spMarshal.ptr_ )
    v16.marshaledTabletModePositioner._spMarshal.ptr_->Release(v16.marshaledTabletModePositioner._spMarshal.ptr_);
  if ( v7 < 0 )
  {
    v9 = v7;
    v10 = 701;
    goto LABEL_9;
  }
  v7 = 0;
LABEL_11:
  ptr = marshaledTabletModePositioner._spMarshal.ptr_;
  if ( marshaledTabletModePositioner._spMarshal.ptr_ )
  {
    marshaledTabletModePositioner._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tabletModePositioner);
  return (unsigned int)v7;
}
