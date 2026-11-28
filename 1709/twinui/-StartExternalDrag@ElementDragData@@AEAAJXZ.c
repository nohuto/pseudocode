/*
 * XREFs of ?StartExternalDrag@ElementDragData@@AEAAJXZ @ 0x18030EFC0
 * Callers:
 *     ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18030E004 (-DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002DC40 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015F324 (--0-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??$As@UIMultitaskingViewDragSource@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewDragSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030D448 (--$As@UIMultitaskingViewDragSource@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-.c)
 *     DragCallbackHelpers::CreateExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___ @ 0x18030D484 (DragCallbackHelpers--CreateExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___.c)
 *     ??1ExternalDragDetected@MultitaskingViewTelemetry@@QEAA@XZ @ 0x18030DC5C (--1ExternalDragDetected@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ExternalDragDetected@MultitaskingViewTelemetry@@QEAAXXZ @ 0x18030EC88 (-StartActivity@ExternalDragDetected@MultitaskingViewTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall ElementDragData::StartExternalDrag(ElementDragData *this, __int64 a2, bool a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  unsigned int v7; // edx
  HWND v8; // rax
  IMultitaskingViewElement *ptr; // rcx
  HWND v10; // rax
  HRESULT v11; // edx
  Microsoft::WRL::ComPtr<IExternalDragCallback> callback; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewDragSource> dragSource; // [rsp+28h] [rbp-D8h] BYREF
  ElementDragData::StartExternalDrag::__l2::<lambda_d6de005f52295972498d6004bc7f9486> callbackLambda; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ElementDragData> dragData; // [rsp+38h] [rbp-C8h] BYREF
  Geometry::CPoint cursorPosition; // [rsp+40h] [rbp-C0h] BYREF
  Geometry::CRect visualPosition; // [rsp+48h] [rbp-B8h] BYREF
  MultitaskingViewTelemetry::ExternalDragDetected activity; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ExternalDragDetected",
    a3);
  activity.__vftable = (MultitaskingViewTelemetry::ExternalDragDetected_vtbl *)MultitaskingViewTelemetry::ExternalDragDetected::`vftable';
  MultitaskingViewTelemetry::ExternalDragDetected::StartActivity(&activity);
  dragData.ptr_ = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&dragData);
  callbackLambda.dragData.ptr_ = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&callbackLambda);
  callback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
  v4 = DragCallbackHelpers::CreateExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___(
         (const ElementDragData::StartExternalDrag::__l2::<lambda_d6de005f52295972498d6004bc7f9486> *)this,
         &callback.ptr_,
         &callbackLambda);
  v5 = v4;
  if ( v4 >= 0 )
  {
    dragSource.ptr_ = 0LL;
    this->m_dragState = Cancelled;
    v6 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IMultitaskingViewDragSource>(
           &this->m_sourceElement,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewDragSource> >)&dragSource);
    v5 = v6;
    if ( v6 >= 0 )
    {
      this->m_dragVisual.ptr_->GetPosition(this->m_dragVisual.ptr_, &visualPosition);
      v8 = this->m_rootElement.ptr_->GetRootWindow(this->m_rootElement.ptr_);
      MapWindowPoints(v8, 0LL, (LPPOINT)&visualPosition, 2u);
      ptr = this->m_rootElement.ptr_;
      cursorPosition = this->m_lastEvent._ptPixel;
      v10 = ptr->GetRootWindow(ptr);
      MapWindowPoints(v10, 0LL, &cursorPosition, 1u);
      v6 = dragSource.ptr_->StartExternalDrag(dragSource.ptr_, callback.ptr_);
      v5 = v6;
      if ( v6 >= 0 )
      {
        wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v11);
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 428;
    }
    else
    {
      v7 = 421;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v7, "shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v6);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dragSource);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x19Du,
    "shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
    v4);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callbackLambda);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dragData);
  MultitaskingViewTelemetry::ExternalDragDetected::~ExternalDragDetected(&activity);
  return v5;
}
