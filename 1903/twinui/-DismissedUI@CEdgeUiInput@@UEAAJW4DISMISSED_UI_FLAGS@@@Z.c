/*
 * XREFs of ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18000EDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x18000F218 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x18000F2E8 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::DismissedUI(CEdgeUiInput *this, DISMISSED_UI_FLAGS flags)
{
  char v3; // si
  HWND *p_nTemporaryDisableTimerId; // rdi
  bool IsPointInWindow; // al
  bool v6; // bp
  int v7; // esi
  bool v8; // cl
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT ptMouse; // [rsp+50h] [rbp+18h] BYREF

  v3 = flags;
  GetPhysicalCursorPos(&ptMouse);
  if ( *(_QWORD *)&this->_fDraggingMouse )
  {
    p_nTemporaryDisableTimerId = (HWND *)&this[-1]._nTemporaryDisableTimerId;
    IsPointInWindow = CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)((char *)this - 24), ptMouse);
    v6 = IsPointInWindow;
    v7 = v3 & 1;
    v8 = !v7 && IsPointInWindow;
    BYTE6(this->_spFullScreenManager.ptr_) = v8;
    if ( !v8 )
    {
      spCallback.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
      if ( (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IEdgeUiInputCallback> *))&this[-1]._ptLastLocation)(
             *(_QWORD *)&this[-1]._ptLastLocation,
             &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
             &spCallback) >= 0 )
      {
        spCallback.ptr_->InputObserveEnd(
          spCallback.ptr_,
          (IEdgeUiInput *)((unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)p_nTemporaryDisableTimerId >> 64)));
        CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)((char *)this - 24), 0);
        if ( p_nTemporaryDisableTimerId[21] )
        {
          KillTimer(p_nTemporaryDisableTimerId[17], 1uLL);
          p_nTemporaryDisableTimerId[21] = 0LL;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
    }
    if ( !v7 || !v6 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->gap50);
  }
  else if ( !BYTE3(this->_spFullScreenManager.ptr_) && WindowFromPhysicalPoint(ptMouse) == (HWND)this->_spHint.ptr_ )
  {
    BYTE3(this->_spFullScreenManager.ptr_) = 1;
  }
  return 0LL;
}
