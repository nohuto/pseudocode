/*
 * XREFs of ?IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180082F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsAppWindow(RudeWindowWin32Functions *this, HWND a2)
{
  LONG WindowLongW; // edi
  bool result; // al
  int v5; // [rsp+40h] [rbp+18h] BYREF

  result = 0;
  if ( (unsigned int)GetWindowBand(a2, &v5) && (v5 == 1 || v5 == 8) )
  {
    WindowLongW = GetWindowLongW(a2, -20);
    if ( (!GetWindow(a2, 4u) || (WindowLongW & 0x40000) != 0)
      && (WindowLongW & 0x80u) == 0
      && (!(unsigned int)IsShellManagedWindow(a2) || (unsigned int)IsShellFrameWindow(a2)) )
    {
      return 1;
    }
  }
  return result;
}
