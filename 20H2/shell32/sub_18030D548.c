/*
 * XREFs of sub_18030D548 @ 0x18030D548
 * Callers:
 *     sub_18031380C @ 0x18031380C (sub_18031380C.c)
 * Callees:
 *     sub_180302DE0 @ 0x180302DE0 (sub_180302DE0.c)
 *     sub_18030D96C @ 0x18030D96C (sub_18030D96C.c)
 *     sub_18030DCEC @ 0x18030DCEC (sub_18030DCEC.c)
 */

int __fastcall sub_18030D548(__int64 a1, HDC *a2, int a3, unsigned int a4, unsigned int cy)
{
  HDC CompatibleDC; // rax
  HDC v10; // rbx
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v12; // rdi
  HGDIOBJ v13; // rsi

  CompatibleDC = CreateCompatibleDC(*a2);
  v10 = CompatibleDC;
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(*a2, a4, cy);
    v12 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      v13 = SelectObject(v10, CompatibleBitmap);
      if ( v13 )
      {
        if ( (unsigned __int8)sub_18030DCEC(a1, a2, v10, a4, cy) )
        {
          sub_18030D96C(a1, v10, a4, cy);
          sub_180302DE0(a1, *a2, v10, v12, v13, *(_BYTE *)(a1 + 32), a3);
        }
        else
        {
          SelectObject(v10, v13);
        }
      }
      DeleteObject(v12);
    }
    LODWORD(CompatibleDC) = DeleteDC(v10);
  }
  return (int)CompatibleDC;
}
