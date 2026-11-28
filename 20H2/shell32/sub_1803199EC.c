/*
 * XREFs of sub_1803199EC @ 0x1803199EC
 * Callers:
 *     sub_18030CFBC @ 0x18030CFBC (sub_18030CFBC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180301AB0 @ 0x180301AB0 (sub_180301AB0.c)
 *     sub_1803104FC @ 0x1803104FC (sub_1803104FC.c)
 */

__int64 __fastcall sub_1803199EC(__int64 a1, _QWORD *a2)
{
  LPVOID v4; // rax
  void *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = sub_1801119B0(0x2A8uLL);
  if ( v4 )
    v5 = (void *)sub_180301AB0((__int64)v4, a1);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = sub_1803104FC((__int64)v5);
    if ( v6 < 0 )
      sub_180111ECC(v5);
    else
      *a2 = v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
