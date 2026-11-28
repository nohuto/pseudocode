/*
 * XREFs of ?_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D476C
 * Callers:
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x1800D49E0 (-Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z.c)
 *     ?NavigateToItem@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@PEAUIUnknown@@@Z @ 0x1802F4B10 (-NavigateToItem@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800C1330 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewElementBase@@UISwitchItemGrid@@UIObservableObjectArrayChanged@@UIObservableObjectArrayChangedBeginEnd@@UIMultitaskingViewTelemetryHost@@UIScrollableElement@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C3B40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800C3B40.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E685C (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::_SetFocusToControl(
        CMultitaskingViewFrame *this,
        MultitaskingViewControlFlags control,
        const _GUID *riid,
        void **ppv)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *p_spRootElement; // rdi
  CMultitaskingViewElementBase *ptr; // r10
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement> *v9; // rcx
  int v10; // edx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *v11; // rdx
  void (__fastcall *SetChildFocus)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  HRESULT v13; // eax
  unsigned int v14; // ebx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement> *, const _GUID *, void **); // rax
  int Interface; // eax
  int v18; // edx
  unsigned int v19; // edx
  _BOOL8 v20; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spFocusElement; // [rsp+30h] [rbp+8h] BYREF

  *ppv = 0LL;
  p_spRootElement = &this->_spRootElement;
  ptr = (CMultitaskingViewElementBase *)this->_spRootElement.ptr_;
  if ( !ptr )
  {
    v14 = -2147019873;
    wil::details::in1diag3::Return_Hr(retaddr, 0x2FAu, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", -2147019873);
    return v14;
  }
  v9 = 0LL;
  spFocusElement.ptr_ = 0LL;
  if ( control == None )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&spFocusElement, p_spRootElement);
    LOBYTE(v20) = 1;
    p_spRootElement->ptr_->SetFocused(p_spRootElement->ptr_, v20);
    goto LABEL_7;
  }
  v10 = control - 1;
  if ( v10 )
  {
    v18 = v10 - 1;
    if ( !v18 || v18 == 2 )
    {
      v14 = -2147467263;
      v19 = 785;
LABEL_22:
      wil::details::in1diag3::Return_Hr(retaddr, v19, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v14);
      goto LABEL_11;
    }
LABEL_8:
    QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement> *, const _GUID *, void **))v9->QueryInterface;
    if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement>::QueryInterface(
                    v9,
                    riid,
                    ppv);
    else
      Interface = QueryInterface(v9, riid, ppv);
    v14 = Interface;
    if ( Interface >= 0 )
      goto LABEL_11;
    v19 = 789;
    goto LABEL_22;
  }
  v11 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *)this->_spScrollViewer.ptr_;
  SetChildFocus = ptr->SetChildFocus;
  if ( (char *)SetChildFocus == (char *)CMultitaskingViewElementBase::SetChildFocus )
    CMultitaskingViewElementBase::SetChildFocus(ptr, v11);
  else
    SetChildFocus(ptr, v11);
  v13 = Microsoft::WRL::ComPtr<IScrollableElement>::As<IMultitaskingViewElement>(
          (Microsoft::WRL::ComPtr<IScrollableElement> *)&this->_spSwitchItemGrid,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&spFocusElement);
  v14 = v13;
  if ( v13 >= 0 )
  {
LABEL_7:
    v9 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement> *)spFocusElement.ptr_;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x30Bu, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v13);
LABEL_11:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spFocusElement);
  return v14;
}
