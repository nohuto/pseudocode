/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803164D0
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8AB0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8AC0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8AD0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8AE0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8AF0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8B00 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerActivatedEventArgs::GetRuntimeClassName(
        CFileSavePickerActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.FileSavePickerActivatedEventArgs",
           0x44u,
           a2);
}
