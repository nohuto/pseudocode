/*
 * XREFs of ?v_Initialize@CTitleBarInvoker@@MEAAXXZ @ 0x1801F9720
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800575E8 (SHRegGetUSDWORDW.c)
 */

void __fastcall CTitleBarInvoker::v_Initialize(CTitleBarInvoker *this)
{
  this->_dwHoverDismissPct = SHRegGetUSDWORDW(
                               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                               L"InvokableTitleBarHoverDismissPct",
                               0xAu);
  this->_dwHoverTimeout = SHRegGetUSDWORDW(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                            L"InvokableTitleBarHoverDismissTime",
                            0x3E8u);
}
