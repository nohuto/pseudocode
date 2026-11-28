/*
 * XREFs of ?PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z @ 0x18001BA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::PostMessageW(
        CImmersiveWindowMessageService *this,
        UINT msg,
        WPARAM wParam,
        LPARAM lParam)
{
  PostMessageW((HWND)this->marshaller_.ptr_, msg, wParam, lParam);
  return 0LL;
}
