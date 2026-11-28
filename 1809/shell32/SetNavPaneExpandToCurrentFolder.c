/*
 * XREFs of SetNavPaneExpandToCurrentFolder @ 0x180405C90
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803F6AE0 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18022BC98 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x1804EF018 (BroadcastNavPaneSettingChangeAsync.c)
 */

__int64 __fastcall SetNavPaneExpandToCurrentFolder(int a1)
{
  int v1; // ebx

  v1 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"NavPaneExpandToCurrentFolder",
         a1);
  if ( v1 >= 0 )
    BroadcastNavPaneSettingChangeAsync(2LL);
  return (unsigned int)v1;
}
