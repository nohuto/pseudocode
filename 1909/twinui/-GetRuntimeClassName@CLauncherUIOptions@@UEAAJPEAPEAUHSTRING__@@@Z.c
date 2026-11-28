/*
 * XREFs of ?GetRuntimeClassName@CLauncherUIOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015A850
 * Callers:
 *     ?GetRuntimeClassName@CLauncherUIOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D0700 (-GetRuntimeClassName@CLauncherUIOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherUIOptions::GetRuntimeClassName(CLauncherUIOptions *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.System.LauncherUIOptions", 0x20u, a2);
}
