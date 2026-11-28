/*
 * XREFs of ?_StartTabletModeWindowArrangement@CMultitaskingViewControllerBase@@IEAAJPEAUISwitchItem@@PEAUIExternalDragCallback@@@Z @ 0x1802FCF5C
 * Callers:
 *     ?DragSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@PEAUIExternalDragCallback@@@Z @ 0x1802FC6B0 (-DragSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@PEAUIExternalDragCallback.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002DC40 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015F324 (--0-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1ExternalDragHandoff@MultitaskingViewTelemetry@@QEAA@XZ @ 0x1802FC5AC (--1ExternalDragHandoff@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ExternalDragHandoff@MultitaskingViewTelemetry@@QEAAXXZ @ 0x1802FCAE4 (-StartActivity@ExternalDragHandoff@MultitaskingViewTelemetry@@QEAAXXZ.c)
 *     ?DragInputHandler_CreateInstance@@YAJPEAUIExternalDragHost@@AEBU_GUID@@PEAPEAX@Z @ 0x18030B07C (-DragInputHandler_CreateInstance@@YAJPEAUIExternalDragHost@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMultitaskingViewControllerBase::_StartTabletModeWindowArrangement(
        CMultitaskingViewControllerBase *this,
        ISwitchItem *pSwitchItem,
        IExternalDragCallback *pCallback)
{
  unsigned int v6; // ebx
  HRESULT v7; // eax
  WeakReference::IWeakReference *ptr; // rbx
  HRESULT v9; // eax
  const _GUID *v10; // rdx
  HRESULT Instance; // eax
  IExternalDragCallback_vtbl *v12; // rax
  char v13; // si
  HRESULT (__fastcall *GetDragVisualLocation)(IExternalDragCallback *, Geometry::CRect *, Geometry::CPoint *); // rax
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // edx
  Microsoft::WRL::ComPtr<ITabletModeInputSource> spInputHandler; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IExternalDragHost> spDragHost; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemInternal> spSwitchItemInternal; // [rsp+40h] [rbp-C0h] BYREF
  Geometry::CPoint ptCursor; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+50h] [rbp-B0h] BYREF
  Geometry::CRect rcVisual; // [rsp+58h] [rbp-A8h] BYREF
  MultitaskingViewTelemetry::ExternalDragHandoff activity; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ExternalDragHandoff",
    (bool)pCallback);
  activity.__vftable = (MultitaskingViewTelemetry::ExternalDragHandoff_vtbl *)MultitaskingViewTelemetry::ExternalDragHandoff::`vftable';
  MultitaskingViewTelemetry::ExternalDragHandoff::StartActivity(&activity);
  if ( this->_spTabletModeViewManager.ptr_ )
  {
    spSwitchItemInternal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
    v7 = pSwitchItem->QueryInterface(
           pSwitchItem,
           &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
           (void **)&spSwitchItemInternal);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xD8u,
        "shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp",
        v7);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
      goto LABEL_21;
    }
    spDragHost.ptr_ = 0LL;
    ptr = this->_spHost.ptr_;
    if ( !ptr )
    {
      v6 = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xDEu,
        "shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp",
        -2147019873);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDragHost);
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDragHost);
    v9 = ptr->Get(ptr, &GUID_51575f72_33a0_4be2_b5ad_5ecac31260f4, (void **)&spDragHost.ptr_);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xDFu,
        "shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp",
        v9);
      goto LABEL_19;
    }
    spInputHandler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInputHandler);
    Instance = DragInputHandler_CreateInstance(spDragHost.ptr_, v10, (void **)&spInputHandler.ptr_);
    v6 = Instance;
    if ( Instance >= 0 )
    {
      v12 = pCallback->__vftable;
      *(_QWORD *)&rcVisual.left = 0LL;
      *(_QWORD *)&rcVisual.right = 0LL;
      ptCursor.x = 0;
      v13 = 1;
      GetDragVisualLocation = v12->GetDragVisualLocation;
      ptCursor.y = 0;
      v15 = GetDragVisualLocation(pCallback, &rcVisual, &ptCursor);
      v6 = v15;
      if ( v15 >= 0 )
      {
        spSwitchItemInternal.ptr_->GetApplicationView(spSwitchItemInternal.ptr_, &spView);
        v16 = this->_spTabletModeViewManager.ptr_->BeginDragVisualHandoff(
                this->_spTabletModeViewManager.ptr_,
                spView.ptr_,
                &rcVisual,
                &ptCursor,
                spInputHandler.ptr_);
        v6 = v16;
        if ( v16 >= 0 )
        {
          v13 = 0;
          pCallback->ExternalDragStarted(pCallback);
          wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v17);
          v6 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0xEDu,
            "shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp",
            v16);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
        if ( !v13 )
          goto LABEL_18;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xEAu,
          "shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp",
          v15);
      }
      spInputHandler.ptr_->Shutdown(spInputHandler.ptr_);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xE2u,
        "shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp",
        Instance);
    }
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInputHandler);
    goto LABEL_19;
  }
  v6 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xD5u,
    "shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp",
    -2147019873);
LABEL_21:
  MultitaskingViewTelemetry::ExternalDragHandoff::~ExternalDragHandoff(&activity);
  return v6;
}
