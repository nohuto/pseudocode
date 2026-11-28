/*
 * XREFs of ?SetTargetWindowForSerialization@CImmersiveShellHookService@@EEAAJPEAUHWND__@@@Z @ 0x1800B8E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveShellHookService::SetTargetWindowForSerialization(
        CImmersiveShellHookService *this,
        HWND__ *hwnd)
{
  this->_hwndMsgSource = hwnd;
  return 0LL;
}
