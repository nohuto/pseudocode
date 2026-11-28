/*
 * XREFs of ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180021560
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18001F95C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(RudeWindowWin32Functions *this, HWND a2)
{
  char v3; // bl
  int v5; // [rsp+40h] [rbp+18h] BYREF

  if ( !(unsigned int)GetWindowBand(a2, &v5) )
    return 0;
  v3 = 1;
  if ( v5 != 1
    || GetPropW(a2, L"NonRudeHWND")
    || GetPropW(a2, L"LivePreviewWindow")
    || (unsigned int)IsShellManagedWindow(a2) )
  {
    return 0;
  }
  return v3;
}
