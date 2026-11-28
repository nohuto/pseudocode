/*
 * XREFs of ?GetRuntimeClassName@CPickerClosingDeferral@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180307740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerClosingDeferral::GetRuntimeClassName(CPickerClosingDeferral *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.PickerClosingDeferral", 0x36u, a2);
}
