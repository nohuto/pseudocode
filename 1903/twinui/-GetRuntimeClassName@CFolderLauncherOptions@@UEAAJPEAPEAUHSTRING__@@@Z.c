/*
 * XREFs of ?GetRuntimeClassName@CFolderLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015B0C0
 * Callers:
 *     ?GetRuntimeClassName@CFolderLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CBFA0 (-GetRuntimeClassName@CFolderLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFolderLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CBFB0 (-GetRuntimeClassName@CFolderLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFolderLauncherOptions@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CBFC0 (-GetRuntimeClassName@CFolderLauncherOptions@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFolderLauncherOptions@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CBFD0 (-GetRuntimeClassName@CFolderLauncherOptions@@WGI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderLauncherOptions::GetRuntimeClassName(CFolderLauncherOptions *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.System.FolderLauncherOptions", 0x24u, runtimeName);
}
