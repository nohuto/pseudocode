/*
 * XREFs of ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180105AD8
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801A3028 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     s_OnDrawItem @ 0x1803B97E4 (s_OnDrawItem.c)
 * Callees:
 *     <none>
 */

int *__fastcall Geometry::CRect::MulDiv(int *a1, int *a2, int a3, int a4)
{
  int v8; // esi
  int v9; // edi
  int v10; // ebx
  int *result; // rax

  v8 = MulDiv(a2[3], a3, a4);
  v9 = MulDiv(a2[2], a3, a4);
  v10 = MulDiv(a2[1], a3, a4);
  *a1 = MulDiv(*a2, a3, a4);
  result = a1;
  a1[1] = v10;
  a1[2] = v9;
  a1[3] = v8;
  return result;
}
