/*
 * XREFs of ?GetRuntimeClassName@CFolderLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015A7F0
 * Callers:
 *     ?GetRuntimeClassName@CFolderLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D0650 (-GetRuntimeClassName@CFolderLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFolderLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D0660 (-GetRuntimeClassName@CFolderLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFolderLauncherOptions@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D0670 (-GetRuntimeClassName@CFolderLauncherOptions@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFolderLauncherOptions@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D0680 (-GetRuntimeClassName@CFolderLauncherOptions@@WGI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderLauncherOptions::GetRuntimeClassName(CFolderLauncherOptions *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.System.FolderLauncherOptions", 0x24u, a2);
}
