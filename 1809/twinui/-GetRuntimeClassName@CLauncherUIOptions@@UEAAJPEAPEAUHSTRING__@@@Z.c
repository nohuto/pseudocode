/*
 * XREFs of ?GetRuntimeClassName@CLauncherUIOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013CBD0
 * Callers:
 *     ?GetRuntimeClassName@CLauncherUIOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B5E40 (-GetRuntimeClassName@CLauncherUIOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherUIOptions::GetRuntimeClassName(CLauncherUIOptions *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.System.LauncherUIOptions", 0x20u, a2);
}
