/*
 * XREFs of ?GetRuntimeClassName@CFolderLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E3FA0
 * Callers:
 *     ?GetRuntimeClassName@CFolderLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180069040 (-GetRuntimeClassName@CFolderLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderLauncherOptions::GetRuntimeClassName(CFolderLauncherOptions *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.System.FolderLauncherOptions", 0x24u, a2);
}
