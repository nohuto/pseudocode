/*
 * XREFs of ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z @ 0x1801DDE58
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801DD968 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801DDC24 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDescriptionLineComp@CDragDropHelper@@AEAAXHPEBG00PEAUtagRECT@@11@Z @ 0x1801DDF20 (-_DrawDescriptionLineComp@CDragDropHelper@@AEAAXHPEBG00PEAUtagRECT@@11@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z @ 0x1801DC174 (-MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z.c)
 */

void __fastcall CDragDropHelper::_DrawDescriptionLine(
        HTHEME *this,
        int iPartId,
        int iStateId,
        LPCWSTR pszText,
        const struct tagRECT *a5)
{
  HDC v9; // rdx
  HTHEME v10; // rcx
  LONG v11; // eax
  POINT pPoint; // [rsp+50h] [rbp-48h] BYREF
  tagRECT pRect; // [rsp+58h] [rbp-40h] BYREF

  pPoint.x = 0;
  pPoint.y = 0;
  GetThemePosition(this[22], iPartId, iStateId, 3401, &pPoint);
  v9 = (HDC)this[15];
  v10 = this[22];
  v11 = pPoint.y + HIDWORD(*(_QWORD *)&a5->left);
  pRect = *a5;
  pRect.top = v11;
  DrawThemeTextEx(v10, v9, iPartId, iStateId, pszText, -1, 0, &pRect, 0LL);
  CDragDropHelper::MakeRectOpaqueOnBitmap((CDragDropHelper *)this, &pRect);
}
