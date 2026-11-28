/*
 * XREFs of ?v_Initialize@CTitleBarInvoker@@MEAAXXZ @ 0x1801861C0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180014B40 (SHRegGetUSDWORDW.c)
 */

void __fastcall CTitleBarInvoker::v_Initialize(CTitleBarInvoker *this)
{
  *((_DWORD *)this + 16) = SHRegGetUSDWORDW(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             L"InvokableTitleBarHoverDismissPct",
                             0xAu);
  *((_DWORD *)this + 17) = SHRegGetUSDWORDW(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             L"InvokableTitleBarHoverDismissTime",
                             0x3E8u);
}
