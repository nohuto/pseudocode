/*
 * XREFs of SHELL32_181 @ 0x1800C6010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_181(HWND hwnd, int a2)
{
  int v3; // eax
  HWND v4; // rcx

  if ( a2 )
  {
    if ( a2 == 3 )
    {
      if ( qword_1806D73C0 )
      {
        SetTaskmanWindow(0LL);
        qword_1806D73C0 = 0LL;
      }
      v3 = SetTaskmanWindow(hwnd);
      v4 = (HWND)qword_1806D73C0;
      if ( v3 )
        v4 = hwnd;
      qword_1806D73C0 = (__int64)v4;
      RegisterShellHookWindow(hwnd);
    }
  }
  else
  {
    qword_1806D73C0 = GetTaskmanWindow();
    if ( hwnd == (HWND)qword_1806D73C0 )
      SetTaskmanWindow(0LL);
    DeregisterShellHookWindow(hwnd);
  }
  return 1LL;
}
