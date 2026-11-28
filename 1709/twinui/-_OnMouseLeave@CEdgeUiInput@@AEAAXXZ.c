/*
 * XREFs of ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x1800178A0
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800382A0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18023578C (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180016AC0 (-MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007273C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiInput::_OnMouseLeave(CEdgeUiInput *this)
{
  HWND__ *v2; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> *v3; // rdx
  HRESULT (__fastcall *MouseLeaveOnCornerOrEdge)(IEdgeUiInputCallback *, IEdgeUiInput *); // rax
  HWND__ *hwnd; // rcx
  tagWINDOWCOMPOSITIONATTRIBDATA wcad; // [rsp+20h] [rbp-30h] BYREF
  tagTRACKMOUSEEVENT tme; // [rsp+38h] [rbp-18h] BYREF
  int fCloaked; // [rsp+60h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+68h] [rbp+18h] BYREF

  if ( this->_edgeIndex == EDGEIDX_CORNERCOUNT )
  {
    hwnd = this->_hwnd;
    wcad.pvData = &fCloaked;
    fCloaked = 1;
    wcad.Attrib = WCA_CLOAK;
    wcad.cbData = 4;
    SetWindowCompositionAttribute(hwnd, &wcad);
  }
  if ( this->_spMouseInvoker.ptr_ && !this->_nInputSampleTimerId )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spMouseInvoker);
  v2 = this->_hwnd;
  *(_WORD *)&this->_fHoverEnter = 0;
  tme.hwndTrack = v2;
  tme.cbSize = 24;
  tme.dwFlags = -2147483645;
  TrackMouseEvent(&tme);
  spCallback.ptr_ = 0LL;
  if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
         &this->_spunkSite,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
  {
    v3 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>;
    MouseLeaveOnCornerOrEdge = spCallback.ptr_->MouseLeaveOnCornerOrEdge;
    if ( (char *)MouseLeaveOnCornerOrEdge == (char *)CEdgeUiManager::MouseLeaveOnCornerOrEdge )
      CEdgeUiManager::MouseLeaveOnCornerOrEdge((CEdgeUiManager *)spCallback.ptr_, v3);
    else
      MouseLeaveOnCornerOrEdge(spCallback.ptr_, v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
}
