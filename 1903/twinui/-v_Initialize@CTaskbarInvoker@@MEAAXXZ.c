/*
 * XREFs of ?v_Initialize@CTaskbarInvoker@@MEAAXXZ @ 0x18000F680
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800575E8 (SHRegGetUSDWORDW.c)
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
