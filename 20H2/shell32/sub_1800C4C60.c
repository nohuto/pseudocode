/*
 * XREFs of sub_1800C4C60 @ 0x1800C4C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_1800C4C60(int *a1)
{
  int result; // eax

  *a1 = GetSystemMetrics(49);
  result = GetSystemMetrics(50);
  a1[1] = result;
  return result;
}
