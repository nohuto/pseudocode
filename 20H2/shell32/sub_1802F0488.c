/*
 * XREFs of sub_1802F0488 @ 0x1802F0488
 * Callers:
 *     sub_1802F05FC @ 0x1802F05FC (sub_1802F05FC.c)
 *     sub_1802F0784 @ 0x1802F0784 (sub_1802F0784.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802F0488(__int64 a1, HDC a2, tagRECT *a3, COLORREF a4, int iStateId)
{
  HRESULT ThemeBackgroundContentRect; // esi
  void *v9; // rcx
  HPEN Pen; // rdi
  HGDIOBJ v11; // rbx
  HGDIOBJ StockObject; // rax
  tagRECT rc; // [rsp+30h] [rbp-58h] BYREF
  tagRECT pRect; // [rsp+40h] [rbp-48h] BYREF

  rc = *a3;
  ThemeBackgroundContentRect = 0;
  InflateRect(&rc, -1, -1);
  v9 = *(void **)(a1 + 48);
  if ( v9 )
  {
    ThemeBackgroundContentRect = GetThemeBackgroundContentRect(v9, a2, 11, iStateId, &rc, &pRect);
    if ( ThemeBackgroundContentRect >= 0 )
      return (unsigned int)DrawThemeBackground(*(HTHEME *)(a1 + 48), a2, 11, iStateId, &pRect, 0LL);
  }
  else
  {
    Pen = CreatePen(0, 1, a4);
    v11 = SelectObject(a2, Pen);
    StockObject = GetStockObject(5);
    SelectObject(a2, StockObject);
    Rectangle(a2, rc.left, rc.top, rc.right, rc.bottom);
    SelectObject(a2, v11);
    DeleteObject(Pen);
  }
  return (unsigned int)ThemeBackgroundContentRect;
}
