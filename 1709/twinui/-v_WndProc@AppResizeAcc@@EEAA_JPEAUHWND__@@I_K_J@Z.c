/*
 * XREFs of ?v_WndProc@AppResizeAcc@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180438120
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z @ 0x180437A50 (-ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z.c)
 */

LRESULT __fastcall AppResizeAcc::v_WndProc(
        AppResizeAcc *this,
        HWND__ *__formal,
        UINT message,
        WPARAM wParam,
        LPARAM lParam)
{
  LONG_PTR v5; // rbx
  char v6; // al

  v5 = 0LL;
  v6 = 0;
  if ( message != 61 )
  {
    if ( message == 32769 )
    {
      AppResizeAcc::ProcessPendingNotifications((AppResizeAcc *)((char *)this - 32), 1);
      return v5;
    }
    return DefWindowProcW(
             (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IDragProvider,IAppResizeAcc>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IDragProvider,IAppResizeAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRawElementProviderSimple,IDragProvider,IAppResizeAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragProvider,IAppResizeAcc>::IDragProvider::IUnknown::__vftable,
             message,
             wParam,
             lParam);
  }
  if ( lParam == -25 )
  {
    v5 = UiaReturnRawElementProvider(
           (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IDragProvider,IAppResizeAcc>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IDragProvider,IAppResizeAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRawElementProviderSimple,IDragProvider,IAppResizeAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragProvider,IAppResizeAcc>::IDragProvider::IUnknown::__vftable,
           wParam,
           -25LL,
           (AppResizeAcc *)((char *)this - 32));
    v6 = 1;
  }
  if ( !v6 )
    return DefWindowProcW(
             (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IDragProvider,IAppResizeAcc>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IDragProvider,IAppResizeAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRawElementProviderSimple,IDragProvider,IAppResizeAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragProvider,IAppResizeAcc>::IDragProvider::IUnknown::__vftable,
             message,
             wParam,
             lParam);
  return v5;
}
