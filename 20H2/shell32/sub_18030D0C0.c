/*
 * XREFs of sub_18030D0C0 @ 0x18030D0C0
 * Callers:
 *     sub_180310554 @ 0x180310554 (sub_180310554.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_18030D0C0(__int64 a1)
{
  _DWORD *v2; // rax
  unsigned int v3; // edx

  v2 = sub_1801119B0(0x18uLL);
  v3 = 0;
  if ( v2 )
  {
    v2[5] = -1;
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
    v2[4] = 1015222895;
  }
  else
  {
    v2 = 0LL;
  }
  if ( v2 )
    *(_QWORD *)(a1 + 2056) = v2;
  else
    return (unsigned int)-2147024882;
  return v3;
}
