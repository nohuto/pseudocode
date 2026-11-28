/*
 * XREFs of sub_18006DDDC @ 0x18006DDDC
 * Callers:
 *     sub_1800138B4 @ 0x1800138B4 (sub_1800138B4.c)
 *     sub_1800196D0 @ 0x1800196D0 (sub_1800196D0.c)
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18006DDDC(int *a1, int *a2)
{
  HDC DC; // rax
  HDC v5; // rbx
  int result; // eax

  DC = GetDC(0LL);
  v5 = DC;
  if ( DC )
  {
    *a1 = GetDeviceCaps(DC, 88);
    *a2 = GetDeviceCaps(v5, 90);
    return ReleaseDC(0LL, v5);
  }
  else
  {
    result = 96;
    *a1 = 96;
    *a2 = 96;
  }
  return result;
}
