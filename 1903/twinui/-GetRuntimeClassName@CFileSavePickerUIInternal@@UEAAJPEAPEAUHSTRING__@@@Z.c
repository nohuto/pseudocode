/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerUIInternal@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180317490
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D48D0 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D48E0 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D48F0 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D4900 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerUIInternal::GetRuntimeClassName(
        CFileSavePickerUIInternal *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileSavePickerUIInternal", 0x39u, runtimeName);
}
