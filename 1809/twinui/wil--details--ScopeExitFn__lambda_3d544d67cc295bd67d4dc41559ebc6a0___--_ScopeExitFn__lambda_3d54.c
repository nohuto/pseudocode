/*
 * XREFs of wil::details::ScopeExitFn__lambda_3d544d67cc295bd67d4dc41559ebc6a0___::_ScopeExitFn__lambda_3d544d67cc295bd67d4dc41559ebc6a0___ @ 0x18039C74C
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18039C940 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?_ResetState@HotkeyHandler@@AEAAXXZ @ 0x18039DDFC (-_ResetState@HotkeyHandler@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_3d544d67cc295bd67d4dc41559ebc6a0___::_ScopeExitFn__lambda_3d544d67cc295bd67d4dc41559ebc6a0___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    HotkeyHandler::_ResetState(*(HotkeyHandler **)a1);
  }
}
