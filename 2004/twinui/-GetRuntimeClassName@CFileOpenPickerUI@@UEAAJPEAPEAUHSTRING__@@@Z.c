/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerUI@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802E5700
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D2FC0 (-GetRuntimeClassName@CFileOpenPickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D2FD0 (-GetRuntimeClassName@CFileOpenPickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPickerUI::GetRuntimeClassName(CFileOpenPickerUI *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.FileOpenPickerUI", 0x31u, a2);
}
