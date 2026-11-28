/*
 * XREFs of ?v_Initialize@CTitleBarInvoker@@MEAAXXZ @ 0x180236830
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18007495C (SHRegGetUSDWORDW.c)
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
