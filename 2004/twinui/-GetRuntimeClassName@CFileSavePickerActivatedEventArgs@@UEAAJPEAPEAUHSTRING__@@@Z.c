/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802E5790
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3020 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3030 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3040 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3050 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3060 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3070 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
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
