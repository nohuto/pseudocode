/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerUIInternal@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802E5730
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D2FE0 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D2FF0 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3000 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3010 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPickerUIInternal::GetRuntimeClassName(CFileOpenPickerUIInternal *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.FileOpenPickerUIInternal", 0x39u, a2);
}
