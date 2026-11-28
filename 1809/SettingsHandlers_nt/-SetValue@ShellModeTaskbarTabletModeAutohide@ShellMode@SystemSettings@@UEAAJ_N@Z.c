/*
 * XREFs of ?SetValue@ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x1800DF150
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800BE7B4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide::SetValue(
        SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *this,
        unsigned __int8 a2)
{
  int v2; // eax
  signed int v3; // ebx
  HWND WindowW; // rax
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v2 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         (const WCHAR *)L"TaskbarAutoHideInTabletMode",
         4u,
         (BYTE *)&v6,
         4u);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW )
      SendNotifyMessageW(WindowW, 0x5CAu, 0xAuLL, 0LL);
  }
  return (unsigned int)v3;
}
