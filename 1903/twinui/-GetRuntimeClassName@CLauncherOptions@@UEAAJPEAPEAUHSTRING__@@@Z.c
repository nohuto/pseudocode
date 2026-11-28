/*
 * XREFs of ?GetRuntimeClassName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015B0F0
 * Callers:
 *     ?GetRuntimeClassName@CLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CBFE0 (-GetRuntimeClassName@CLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CBFF0 (-GetRuntimeClassName@CLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CC000 (-GetRuntimeClassName@CLauncherOptions@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CC010 (-GetRuntimeClassName@CLauncherOptions@@WGI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WHA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CC020 (-GetRuntimeClassName@CLauncherOptions@@WHA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CC030 (-GetRuntimeClassName@CLauncherOptions@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CC040 (-GetRuntimeClassName@CLauncherOptions@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherOptions::GetRuntimeClassName(CLauncherOptions *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.System.LauncherOptions", 0x1Eu, runtimeName);
}
