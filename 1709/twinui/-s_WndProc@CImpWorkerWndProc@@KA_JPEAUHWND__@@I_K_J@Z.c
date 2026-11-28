/*
 * XREFs of ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800E15B0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@AltEscHotkeyHandler@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800E1660 (-v_WndProc@AltEscHotkeyHandler@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CImpWorkerWndProc::s_WndProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  AltEscHotkeyHandler *WindowLongPtrW; // rax
  AltEscHotkeyHandler *v9; // rbx
  __int64 (__fastcall *QueryInterface)(AltEscHotkeyHandler *, HWND__ *, unsigned int, unsigned __int64, __int64); // rax
  __int64 v11; // rax
  __int64 v12; // rbp

  WindowLongPtrW = (AltEscHotkeyHandler *)GetWindowLongPtrW(hwnd, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hwnd, uMsg, wParam, lParam);
  QueryInterface = (__int64 (__fastcall *)(AltEscHotkeyHandler *, HWND__ *, unsigned int, unsigned __int64, __int64))WindowLongPtrW->QueryInterface;
  if ( QueryInterface == AltEscHotkeyHandler::v_WndProc )
    v11 = AltEscHotkeyHandler::v_WndProc(v9, hwnd, uMsg, wParam, lParam);
  else
    v11 = QueryInterface(v9, hwnd, uMsg, wParam, lParam);
  v12 = v11;
  if ( uMsg == 130 )
  {
    SetWindowLongPtrW(hwnd, 0, 0LL);
    v9->Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>,IWeakReferenceSource>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUnknown>::IUnknown::__vftable = 0LL;
  }
  return v12;
}
