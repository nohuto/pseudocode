/*
 * XREFs of _lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_::__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_ @ 0x1802E7440
 * Callers:
 *     ??_E?$CMultitaskingViewTaskCallback@V_lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_@@@@UEAAPEAXI@Z @ 0x1802E7820 (--_E-$CMultitaskingViewTaskCallback@V_lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_@@@@UEAAPEAXI@Z.c)
 *     ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x1802E7CD4 (-ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewSt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_::__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_(
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 1);
}
