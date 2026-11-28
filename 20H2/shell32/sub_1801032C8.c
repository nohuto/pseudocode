/*
 * XREFs of sub_1801032C8 @ 0x1801032C8
 * Callers:
 *     sub_180102560 @ 0x180102560 (sub_180102560.c)
 *     sub_180102B34 @ 0x180102B34 (sub_180102B34.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1801032C8(__int64 a1, HWND a2)
{
  void *SolidBrush; // rax
  COLORREF color; // [rsp+30h] [rbp-18h] BYREF

  LODWORD(SolidBrush) = IsThemeActive();
  if ( (_DWORD)SolidBrush )
  {
    SolidBrush = OpenThemeData(a2, L"TASKDIALOG");
    *(_QWORD *)(a1 + 72) = SolidBrush;
    if ( SolidBrush )
    {
      LODWORD(SolidBrush) = GetThemeColor(SolidBrush, 1, 0, 3802, &color);
      if ( (int)SolidBrush >= 0 )
      {
        SolidBrush = CreateSolidBrush(color);
        *(_QWORD *)(a1 + 80) = SolidBrush;
      }
    }
  }
  return (int)SolidBrush;
}
