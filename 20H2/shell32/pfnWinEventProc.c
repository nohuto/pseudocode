/*
 * XREFs of pfnWinEventProc @ 0x1804E3C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BB9C0 @ 0x1800BB9C0 (sub_1800BB9C0.c)
 */

void __fastcall pfnWinEventProc(HWINEVENTHOOK a1, __int64 a2, HWND a3)
{
  HWND DesktopWindow; // rax

  DesktopWindow = (HWND)qword_1806DBDA0;
  if ( !qword_1806DBDA0 )
  {
    DesktopWindow = GetDesktopWindow();
    qword_1806DBDA0 = (__int64)DesktopWindow;
  }
  if ( a3 == DesktopWindow )
    sub_1800BB9C0(qword_1806D74E0, 0);
}
