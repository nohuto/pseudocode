/*
 * XREFs of ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1801C69F8
 * Callers:
 *     ?_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2@Z @ 0x18022EB5C (-_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x18024CF2C (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?ZoomRect@@YAXAEBUCRect@Geometry@@AEBUCPointFloat@2@HPEAUtagRECT@@@Z @ 0x180455764 (-ZoomRect@@YAXAEBUCRect@Geometry@@AEBUCPointFloat@2@HPEAUtagRECT@@@Z.c)
 *     ?MapRelativeRect@@YA?AUCRect@Geometry@@AEBU12@00@Z @ 0x18045852C (-MapRelativeRect@@YA-AUCRect@Geometry@@AEBU12@00@Z.c)
 *     s_OnDrawItem @ 0x18047F830 (s_OnDrawItem.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall Geometry::CRect::MulDiv(
        Geometry::CRect *result,
        const tagRECT *rect,
        int nNumerator,
        int nDenominator)
{
  int v8; // esi
  int v9; // edi
  int v10; // ebx
  Geometry::CRect *v11; // rax

  v8 = MulDiv(rect->bottom, nNumerator, nDenominator);
  v9 = MulDiv(rect->right, nNumerator, nDenominator);
  v10 = MulDiv(rect->top, nNumerator, nDenominator);
  result->left = MulDiv(rect->left, nNumerator, nDenominator);
  v11 = result;
  result->top = v10;
  result->right = v9;
  result->bottom = v8;
  return v11;
}
