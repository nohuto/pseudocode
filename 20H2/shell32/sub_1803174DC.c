/*
 * XREFs of sub_1803174DC @ 0x1803174DC
 * Callers:
 *     sub_180304060 @ 0x180304060 (sub_180304060.c)
 *     sub_1803179CC @ 0x1803179CC (sub_1803179CC.c)
 * Callees:
 *     sub_180317548 @ 0x180317548 (sub_180317548.c)
 */

char __fastcall sub_1803174DC(__int64 a1)
{
  char v2; // bl
  HDC WindowDC; // rax
  HDC v4; // rsi

  v2 = 0;
  WindowDC = GetWindowDC(*(HWND *)(a1 + 1456));
  v4 = WindowDC;
  if ( WindowDC )
  {
    v2 = sub_180317548(a1, WindowDC);
    ReleaseDC(*(HWND *)(a1 + 1456), v4);
  }
  return v2;
}
