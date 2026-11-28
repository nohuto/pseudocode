/*
 * XREFs of ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x18026DE04
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18025FCEC (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x18026D160 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x18026ECE0 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008577C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool InputGlobalToolHandler::IsNarratorOn(void)
{
  int v1; // [rsp+40h] [rbp+8h] BYREF

  return (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Narrator\\NoRoam",
                (const WCHAR *)L"RunningState",
                0,
                &v1) >= 0
      && v1
      || FindWindowExW(HWND_MESSAGE, 0LL, L"NarratorUIClass", 0LL) != 0LL;
}
