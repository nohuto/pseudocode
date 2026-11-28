/*
 * XREFs of sub_180280620 @ 0x180280620
 * Callers:
 *     sub_180280494 @ 0x180280494 (sub_180280494.c)
 *     SHChangeNotifySuspendResume @ 0x1802814A0 (SHChangeNotifySuspendResume.c)
 * Callees:
 *     sub_1802800FC @ 0x1802800FC (sub_1802800FC.c)
 *     sub_180280298 @ 0x180280298 (sub_180280298.c)
 */

__int64 __fastcall sub_180280620(HWND hWnd, LPARAM lParam, const void *a3, int a4)
{
  unsigned int v4; // edi
  unsigned int v5; // ebx
  WPARAM v7; // rax
  WPARAM v8; // rsi

  v4 = lParam;
  v5 = 0;
  v7 = sub_1802800FC(0, 0, a4, a3, 0LL, lParam, 0);
  v8 = v7;
  if ( v7 )
  {
    v5 = sub_180280298(hWnd, 0x406u, v7, v4, 0, 0x3E8u);
    if ( !v5 )
      SHCORE_187(v8, v4);
  }
  return v5;
}
