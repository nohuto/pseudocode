/*
 * XREFs of sub_18030DCEC @ 0x18030DCEC
 * Callers:
 *     sub_18030D548 @ 0x18030D548 (sub_18030D548.c)
 * Callees:
 *     sub_180317548 @ 0x180317548 (sub_180317548.c)
 */

bool __fastcall sub_18030DCEC(__int64 a1, HDC *a2, HDC a3, int a4, int cy)
{
  bool v5; // bl
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rdi
  HGDIOBJ v12; // rsi

  v5 = 0;
  if ( *(_QWORD *)(a1 + 2024) || (sub_180317548(a1, *a2), *(_QWORD *)(a1 + 2024)) )
  {
    CompatibleDC = CreateCompatibleDC(*a2);
    hdcSrc = CompatibleDC;
    if ( CompatibleDC )
    {
      v12 = SelectObject(CompatibleDC, *(HGDIOBJ *)(a1 + 2024));
      if ( v12 )
      {
        v5 = BitBlt(a3, 0, 0, a4, cy, hdcSrc, 0, 0, 0xCC0020u);
        SelectObject(hdcSrc, v12);
      }
      DeleteDC(hdcSrc);
    }
  }
  return v5;
}
