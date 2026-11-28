/*
 * XREFs of sub_1804AE8F0 @ 0x1804AE8F0
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_180063744 @ 0x180063744 (sub_180063744.c)
 *     sub_180094928 @ 0x180094928 (sub_180094928.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804DB310 @ 0x1804DB310 (sub_1804DB310.c)
 */

__int64 __fastcall sub_1804AE8F0(__int64 a1, int a2, HDC a3)
{
  COLORREF SysColor; // eax
  COLORREF v7; // ebx
  HBRUSH StockObject; // rax
  tagRECT rect; // [rsp+40h] [rbp-138h] BYREF
  char v11[256]; // [rsp+50h] [rbp-128h] BYREF

  if ( !*(_BYTE *)(a1 + 216) && sub_180094928(a1 - 72) && sub_180063744(a1 - 72, *(_DWORD *)(a1 + 220), v11) )
  {
    sub_1804DB310(
      *(_QWORD *)(a1 + 352),
      a2,
      *(_QWORD *)(a1 + 64),
      (_DWORD)a3,
      *(_DWORD *)(a1 + 220),
      a1 + 224,
      (__int64)v11);
  }
  else
  {
    GetClipBox(a3, &rect);
    SysColor = GetSysColor(1);
    v7 = SetDCBrushColor(a3, SysColor);
    StockObject = (HBRUSH)GetStockObject(18);
    FillRect(a3, &rect, StockObject);
    SetDCBrushColor(a3, v7);
  }
  return 0LL;
}
