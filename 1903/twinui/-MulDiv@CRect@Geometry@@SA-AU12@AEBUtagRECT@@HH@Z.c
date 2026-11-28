/*
 * XREFs of ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x18017BE80
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x180214964 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     s_OnDrawItem @ 0x18041EA80 (s_OnDrawItem.c)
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
