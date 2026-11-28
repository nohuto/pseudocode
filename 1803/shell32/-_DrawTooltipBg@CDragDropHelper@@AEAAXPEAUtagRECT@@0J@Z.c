/*
 * XREFs of ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z @ 0x1801DDF9C
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801DD968 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801DDC24 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z @ 0x1801DEA08 (-_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z.c)
 */

void __fastcall CDragDropHelper::_DrawTooltipBg(CDragDropHelper *this, struct tagRECT *a2, struct tagRECT *a3, int a4)
{
  HTHEME v5; // rbx
  RECT pRect; // [rsp+30h] [rbp-28h] BYREF

  if ( a4 <= a3->right - a3->left )
    a3->right = a3->left + a4;
  CDragDropHelper::_GetTTipRect(this, a2, a3, &pRect);
  v5 = OpenThemeData(*((HWND *)this + 6), L"ToolTip");
  if ( v5 )
  {
    DrawThemeBackground(v5, *((HDC *)this + 15), 1, 0, &pRect, 0LL);
    CloseThemeData(v5);
  }
}
