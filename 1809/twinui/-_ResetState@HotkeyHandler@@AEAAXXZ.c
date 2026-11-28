/*
 * XREFs of ?_ResetState@HotkeyHandler@@AEAAXXZ @ 0x18039DDFC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_3d544d67cc295bd67d4dc41559ebc6a0___::_ScopeExitFn__lambda_3d544d67cc295bd67d4dc41559ebc6a0___ @ 0x18039C74C (wil--details--ScopeExitFn__lambda_3d544d67cc295bd67d4dc41559ebc6a0___--_ScopeExitFn__lambda_3d54.c)
 *     ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18039DD04 (-_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall HotkeyHandler::_ResetState(HotkeyHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *((_BYTE *)this + 88) = 0;
}
