/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerUI@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803173A0
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D47F0 (-GetRuntimeClassName@CFileOpenPickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D4800 (-GetRuntimeClassName@CFileOpenPickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPickerUI::GetRuntimeClassName(CFileOpenPickerUI *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileOpenPickerUI", 0x31u, runtimeName);
}
