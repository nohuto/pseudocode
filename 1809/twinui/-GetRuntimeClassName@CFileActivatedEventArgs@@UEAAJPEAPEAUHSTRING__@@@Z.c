/*
 * XREFs of ?GetRuntimeClassName@CFileActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18012CBC0
 * Callers:
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B5340 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBAA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B5350 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBAA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B5360 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B5370 (-GetRuntimeClassName@CFileActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B5380 (-GetRuntimeClassName@CFileActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B5390 (-GetRuntimeClassName@CFileActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B53A0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WPA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B53B0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WPA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WPI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B53C0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WPI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::GetRuntimeClassName(CFileActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.FileActivatedEventArgs", 0x3Au, a2);
}
