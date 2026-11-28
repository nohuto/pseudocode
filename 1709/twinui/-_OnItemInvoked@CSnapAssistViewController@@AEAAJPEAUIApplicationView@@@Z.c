/*
 * XREFs of ?_OnItemInvoked@CSnapAssistViewController@@AEAAJPEAUIApplicationView@@@Z @ 0x1802F92D0
 * Callers:
 *     ?InvokeSwitchItem@CSnapAssistViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x1802F9050 (-InvokeSwitchItem@CSnapAssistViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18003F008 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$As@UIMultitaskingViewForegroundStaging@@@?$ComPtr@UIMultitaskingViewManagerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewForegroundStaging@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DDC8C (--$As@UIMultitaskingViewForegroundStaging@@@-$ComPtr@UIMultitaskingViewManagerInternal@@@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___ @ 0x1802F8C3C (Windows--Internal--ComTaskPool--QueueTask__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___.c)
 */

__int64 __fastcall CSnapAssistViewController::_OnItemInvoked(
        CSnapAssistViewController *this,
        IApplicationView *pAppView)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v5; // rcx
  HRESULT v6; // eax
  HRESULT v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  tagRECT rcSnapArea; // xmm0
  Windows::Internal::TaskApartment v11; // ecx
  IUnknown *v13; // [rsp+20h] [rbp-38h] BYREF
  CSnapAssistViewController::_OnItemInvoked::__l25::<lambda_4cbcb513d02c9a43cc4d73be2ef8e78e> apartment; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+20h]
  MARSHAL_KIND v16; // [rsp+80h] [rbp+28h] BYREF
  CMarshaledInterface spMarshalledSnapAssistCallback; // [rsp+88h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewForegroundStaging> staging; // [rsp+90h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+98h] [rbp+40h] BYREF

  this->_fInvokedItem = 1;
  spAppView.ptr_ = pAppView;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAppView);
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spMarshalledSnapAssistCallback);
  ptr = spMarshalledSnapAssistCallback._spMarshal.ptr_;
  v13 = this->_spSnapAssistCallback.ptr_;
  v16 = MK_STRONG;
  if ( spMarshalledSnapAssistCallback._spMarshal.ptr_ )
  {
    spMarshalledSnapAssistCallback._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
    v5 = spMarshalledSnapAssistCallback._spMarshal.ptr_;
    if ( spMarshalledSnapAssistCallback._spMarshal.ptr_ )
    {
      spMarshalledSnapAssistCallback._spMarshal.ptr_ = 0LL;
      v5->Release(v5);
    }
  }
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &spMarshalledSnapAssistCallback._spMarshal.ptr_,
         &GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d,
         &v13,
         &v16);
  v7 = v6;
  if ( v6 >= 0 )
  {
    staging.ptr_ = 0LL;
    v8 = Microsoft::WRL::ComPtr<IMultitaskingViewManagerInternal>::As<IMultitaskingViewForegroundStaging>(
           &this->_spMTVManagerInternal,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewForegroundStaging> >)&staging);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = staging.ptr_->MoveForegroundForPendingHostDismiss(staging.ptr_);
      v7 = v8;
      if ( v8 >= 0 )
      {
        rcSnapArea = (tagRECT)this->_rcSnapArea;
        apartment.spAppView.ptr_ = pAppView;
        apartment.rcSnapArea = rcSnapArea;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&apartment.spAppView);
        CMarshaledInterface::CMarshaledInterface(
          &apartment.spMarshalledSnapAssistCallback,
          &spMarshalledSnapAssistCallback);
        v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___(v11, &apartment);
        CMarshaledInterface::~CMarshaledInterface(&apartment.spMarshalledSnapAssistCallback);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&apartment.spAppView);
        if ( v7 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x70u,
            "shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
            v7);
        goto LABEL_13;
      }
      v9 = 104;
    }
    else
    {
      v9 = 103;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
      v8);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&staging);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x64u,
    "shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
    v6);
LABEL_14:
  CMarshaledInterface::~CMarshaledInterface(&spMarshalledSnapAssistCallback);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  return (unsigned int)v7;
}
