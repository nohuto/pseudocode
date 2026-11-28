/*
 * XREFs of ?v_Initialize@CTaskbarInvoker@@MEAAXXZ @ 0x180016900
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18007495C (SHRegGetUSDWORDW.c)
 */

void __fastcall CTaskbarInvoker::v_Initialize(CTaskbarInvoker *this)
{
  this->_dwHoverDismissPct = SHRegGetUSDWORDW(
                               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                               L"InvokableTaskbarHoverDismissPct",
                               0xAu);
  this->_dwHoverTimeout = SHRegGetUSDWORDW(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                            L"InvokableTaskbarHoverDismissTime",
                            0x3E8u);
}
