/*
 * XREFs of ?GetRuntimeClassName@CFileActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18014E280
 * Callers:
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CFC40 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBAA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CFC50 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBAA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CFC60 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CFC70 (-GetRuntimeClassName@CFileActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CFC80 (-GetRuntimeClassName@CFileActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CFC90 (-GetRuntimeClassName@CFileActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CFCA0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WPA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CFCB0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WPA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WPI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CFCC0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WPI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::GetRuntimeClassName(CFileActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.FileActivatedEventArgs", 0x3Au, a2);
}
