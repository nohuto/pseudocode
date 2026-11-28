/*
 * XREFs of sub_18004399C @ 0x18004399C
 * Callers:
 *     sub_180041380 @ 0x180041380 (sub_180041380.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180043870 @ 0x180043870 (sub_180043870.c)
 *     sub_180043A30 @ 0x180043A30 (sub_180043A30.c)
 *     sub_1804EDB5C @ 0x1804EDB5C (sub_1804EDB5C.c)
 */

// Hidden C++ exception states: #wind=1
int sub_18004399C()
{
  HKEY v0; // rax
  HKEY v1; // rdi
  LPVOID v2; // rax
  __int64 v3; // rbx

  LODWORD(v0) = PathIsRootW_0((LPCWSTR)1);
  v1 = v0;
  if ( v0 )
  {
    v2 = sub_180040F50(0xB20uLL);
    if ( v2 )
      v3 = sub_180043A30(v2);
    else
      v3 = 0LL;
    if ( v3 && (int)sub_180043870(v3) < 0 )
    {
      sub_1804EDB5C(v3);
      LODWORD(v3) = 0;
    }
    RegCloseKey(v1);
    LODWORD(v0) = v3;
  }
  return (int)v0;
}
