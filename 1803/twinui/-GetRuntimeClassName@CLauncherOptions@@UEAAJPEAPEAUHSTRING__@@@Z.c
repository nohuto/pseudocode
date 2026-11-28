/*
 * XREFs of ?GetRuntimeClassName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E3FC0
 * Callers:
 *     ?GetRuntimeClassName@CLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180069050 (-GetRuntimeClassName@CLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180069060 (-GetRuntimeClassName@CLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180069070 (-GetRuntimeClassName@CLauncherOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180069080 (-GetRuntimeClassName@CLauncherOptions@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherOptions::GetRuntimeClassName(CLauncherOptions *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.System.LauncherOptions", 0x1Eu, a2);
}
