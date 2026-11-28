/*
 * XREFs of ?OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z @ 0x1801FDD94
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FEC60 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LONG_PTR __fastcall BadgeWindow::OnGetObject(BadgeWindow *this, WPARAM wParam, __int64 lParam, bool *handled)
{
  LONG_PTR v7; // rbx
  IBadgeWindowInteractionHandler *ptr; // rsi
  HRESULT v9; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> provider; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  *handled = 0;
  if ( lParam == -25 )
  {
    provider.ptr_ = 0LL;
    ptr = this->m_interactionHandler.ptr_;
    if ( ptr )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&provider);
      v9 = ptr->GetAccessibleObject(ptr, this->_hwnd, &provider.ptr_);
      if ( v9 >= 0 )
      {
        v7 = UiaReturnRawElementProvider(this->_hwnd, wParam, -25LL, provider.ptr_);
        *handled = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(retaddr, 0x25Cu, "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v9);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&provider);
  }
  return v7;
}
