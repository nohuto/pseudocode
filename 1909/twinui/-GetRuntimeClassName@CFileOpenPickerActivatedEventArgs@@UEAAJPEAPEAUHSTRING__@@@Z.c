/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180316410
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D89F0 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8A00 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8A10 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8A20 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8A30 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8A40 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPickerActivatedEventArgs::GetRuntimeClassName(
        CFileOpenPickerActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.FileOpenPickerActivatedEventArgs",
           0x44u,
           a2);
}
