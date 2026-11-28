/*
 * XREFs of ?GetRuntimeClassName@CPickerClosingOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802F5D30
 * Callers:
 *     ?GetRuntimeClassName@CPickerClosingOperation@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3950 (-GetRuntimeClassName@CPickerClosingOperation@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerClosingOperation::GetRuntimeClassName(CPickerClosingOperation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.PickerClosingOperation", 0x37u, a2);
}
