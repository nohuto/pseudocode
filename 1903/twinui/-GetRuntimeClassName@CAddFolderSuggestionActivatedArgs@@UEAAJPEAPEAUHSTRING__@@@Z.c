/*
 * XREFs of ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803EE6A0
 * Callers:
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7C40 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7C50 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7C60 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7C70 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7C80 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7C90 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7CA0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7CB0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddFolderSuggestionActivatedArgs::GetRuntimeClassName(
        CAddFolderSuggestionActivatedArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.Internal.AddFolderSuggestion.AddFolderSuggestionActivatedArgs",
           0x45u,
           runtimeName);
}
