/*
 * XREFs of ?SetValue@ShellModeFileExplorerTouchImprovement@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x1800953C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005D218 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeFileExplorerTouchImprovement::SetValue(
        SystemSettings::ShellMode::ShellModeFileExplorerTouchImprovement *this,
        unsigned __int8 a2)
{
  int v2; // eax
  signed int v3; // ebx
  int v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v2 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"FileExplorerInTouchImprovement",
         4u,
         (BYTE *)&v5,
         4u);
  v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v2 <= 0 )
    v3 = v2;
  if ( v3 >= 0 )
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"FileExplorerTouchImprovementSettingChange");
  return (unsigned int)v3;
}
