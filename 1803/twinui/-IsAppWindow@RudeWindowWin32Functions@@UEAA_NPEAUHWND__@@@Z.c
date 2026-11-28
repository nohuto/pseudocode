/*
 * XREFs of ?IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180021600
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18001EB20 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     _lambda_4259c8943da67a4f419634f58a1493ba_::operator() @ 0x180052590 (_lambda_4259c8943da67a4f419634f58a1493ba_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsAppWindow(RudeWindowWin32Functions *this, HWND a2)
{
  LONG WindowLongW; // edi
  __int64 v4; // rdx
  __int64 v5; // r8
  bool result; // al
  int v7; // [rsp+40h] [rbp+18h] BYREF

  result = 0;
  if ( (unsigned int)GetWindowBand(a2, &v7) && (v7 == 1 || v7 == 8) )
  {
    WindowLongW = GetWindowLongW(a2, -20);
    if ( (!GetWindow(a2, 4u) || (WindowLongW & 0x40000) != 0)
      && (WindowLongW & 0x80u) == 0
      && (!(unsigned int)IsShellManagedWindow(a2) || (unsigned int)IsShellFrameWindow(a2, v4, v5)) )
    {
      return 1;
    }
  }
  return result;
}
