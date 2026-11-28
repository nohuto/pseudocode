/*
 * XREFs of sub_18030DDF0 @ 0x18030DDF0
 * Callers:
 *     sub_18030D6C8 @ 0x18030D6C8 (sub_18030D6C8.c)
 * Callees:
 *     sub_18030DEE4 @ 0x18030DEE4 (sub_18030DEE4.c)
 */

int __fastcall sub_18030DDF0(__int64 a1, HDC *a2, unsigned int a3, int a4, int cy)
{
  HDC CompatibleDC; // rax
  HDC v10; // rbx
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v12; // rdi
  HGDIOBJ v13; // rbp

  CompatibleDC = CreateCompatibleDC(*a2);
  v10 = CompatibleDC;
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(*a2, a3 + a4, cy);
    v12 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      v13 = SelectObject(v10, CompatibleBitmap);
      if ( v13 )
      {
        sub_18030DEE4(a1, a2, v10, a3, a4, cy);
        SelectObject(v10, v13);
      }
      DeleteObject(v12);
    }
    LODWORD(CompatibleDC) = DeleteDC(v10);
  }
  return (int)CompatibleDC;
}
