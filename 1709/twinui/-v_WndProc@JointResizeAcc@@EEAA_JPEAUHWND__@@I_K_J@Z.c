/*
 * XREFs of ?v_WndProc@JointResizeAcc@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A8DC0
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VJointResizeAcc@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800A8CB0 (-s_WndProcBase@-$CWRLImpWndProc@VJointResizeAcc@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall JointResizeAcc::v_WndProc(
        JointResizeAcc *this,
        HWND__ *__formal,
        UINT message,
        WPARAM wParam,
        LPARAM lParam)
{
  if ( message == 61 && lParam == -25 )
    return UiaReturnRawElementProvider(
             (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IDragProvider,IJointResizeAcc>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IDragProvider,IJointResizeAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRawElementProviderSimple,IDragProvider,IJointResizeAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragProvider,IJointResizeAcc>::IDragProvider::IUnknown::__vftable,
             wParam,
             -25LL,
             (JointResizeAcc *)((char *)this - 32));
  else
    return DefWindowProcW(
             (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IDragProvider,IJointResizeAcc>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IDragProvider,IJointResizeAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRawElementProviderSimple,IDragProvider,IJointResizeAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragProvider,IJointResizeAcc>::IDragProvider::IUnknown::__vftable,
             message,
             wParam,
             lParam);
}
