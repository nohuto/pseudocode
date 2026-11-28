/*
 * XREFs of ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1801F8B68
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180017440 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18000E754 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800378E0 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x18005F164 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801F81A4 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnPointerUpdate(CEdgeUiInput *this, unsigned int pointerId, tagPOINT ptLocation)
{
  Microsoft::WRL::ComPtr<IDCompositionVisual> *p_spTouchInvoker; // rsi
  HWND__ *hwnd; // rcx
  bool IsTabletMode; // al
  int v8; // ecx
  Microsoft::WRL::ComPtr<IDCompositionVisual> v9; // rcx
  const _GUID *v10; // r8
  IEdgeUiInputCallback *ptr; // rbx
  HWND__ *v12; // rcx
  IEdgeUiTouchInvocation *v13; // rcx
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+30h] [rbp-20h] BYREF
  tagPOINT ptScreen; // [rsp+38h] [rbp-18h] BYREF
  tagPOINT ptScreenSt; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> fSwipeCancelled; // [rsp+80h] [rbp+30h] BYREF
  tagPOINT v18; // [rsp+90h] [rbp+40h]
  Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation> spExtendedInvoker; // [rsp+98h] [rbp+48h] BYREF

  v18 = ptLocation;
  if ( this->_fDraggingTouch )
  {
    p_spTouchInvoker = (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_spTouchInvoker;
    if ( this->_spTouchInvoker.ptr_ )
    {
      hwnd = this->_hwnd;
      ptScreen = ptLocation;
      ClientToScreen(hwnd, &ptScreen);
      if ( !this->_fDraggingExtended && CEdgeUiInput::_IsTopEdge(this) )
      {
        IsTabletMode = TabletModeHelpers::IsTabletMode();
        v8 = v18.y - this->_ptDragStart.y;
        if ( (IsTabletMode || !this->_fFullScreenMode) && v8 > 0 && v8 > (signed int)this->_nDragDownDistance )
        {
          v9.ptr_ = p_spTouchInvoker->ptr_;
          this->_fDraggingExtended = 1;
          ((void (__fastcall *)(Microsoft::WRL::ComPtr<IDCompositionVisual>))v9.ptr_->SetTransform)(v9);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &EdgeUi_Invoke_Continuous_Cancel, v10);
          if ( this->_spSecondaryTouchInvoker.ptr_ )
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSecondaryTouchInvoker);
          spCallback.ptr_ = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      &this->_spunkSite,
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
          {
            spExtendedInvoker.ptr_ = 0LL;
            LODWORD(fSwipeCancelled.ptr_) = 0;
            ptr = spCallback.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtendedInvoker);
            if ( ptr->TouchExtendedSwipeStart(
                   ptr,
                   &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> >,
                   &spExtendedInvoker.ptr_,
                   (int *)&fSwipeCancelled) >= 0 )
            {
              Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
                p_spTouchInvoker,
                (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spExtendedInvoker);
              v12 = this->_hwnd;
              ptScreenSt = this->_ptDragStart;
              ClientToScreen(v12, &ptScreenSt);
              if ( ((unsigned int (__fastcall *)(IDCompositionVisual *, tagPOINT, _QWORD, tagPOINT))p_spTouchInvoker->ptr_->SetOffsetX)(
                     p_spTouchInvoker->ptr_,
                     ptScreenSt,
                     pointerId,
                     ptScreen)
                || LODWORD(fSwipeCancelled.ptr_) )
              {
                CEdgeUiInput::_CancelTouchDrag(this);
                spCallback.ptr_->TouchSwipeEnd(
                  spCallback.ptr_,
                  &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> >);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtendedInvoker);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
        }
      }
      if ( p_spTouchInvoker->ptr_ )
      {
        if ( ((unsigned int (__fastcall *)(IDCompositionVisual *, _QWORD, tagPOINT))p_spTouchInvoker->ptr_->SetOffsetY)(
               p_spTouchInvoker->ptr_,
               pointerId,
               ptScreen)
          || (v13 = this->_spSecondaryTouchInvoker.ptr_) != 0LL && v13->ContinueSwipe(v13, pointerId, ptScreen) )
        {
          CEdgeUiInput::_CancelTouchDrag(this);
          fSwipeCancelled.ptr_ = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      &this->_spunkSite,
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&fSwipeCancelled) >= 0 )
            ((void (__fastcall *)(IImmersiveWindowManager *, Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> > *))fSwipeCancelled.ptr_->__vftable[1].AddRef)(
              fSwipeCancelled.ptr_,
              &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> >);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fSwipeCancelled);
        }
      }
    }
  }
}
