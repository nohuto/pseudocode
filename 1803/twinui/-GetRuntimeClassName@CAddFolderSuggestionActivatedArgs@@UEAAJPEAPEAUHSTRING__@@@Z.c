/*
 * XREFs of ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18036A710
 * Callers:
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180073D90 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180073DA0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180073DB0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180073DC0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180073DD0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180073DE0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180073DF0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180073E00 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddFolderSuggestionActivatedArgs::GetRuntimeClassName(
        CAddFolderSuggestionActivatedArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Internal.AddFolderSuggestion.AddFolderSuggestionActivatedArgs",
           0x45u,
           a2);
}
