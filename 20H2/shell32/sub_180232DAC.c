/*
 * XREFs of sub_180232DAC @ 0x180232DAC
 * Callers:
 *     sub_180016000 @ 0x180016000 (sub_180016000.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_180232DAC(__int64 a1, _QWORD *a2)
{
  _DWORD *v4; // rax
  unsigned int v5; // r8d

  v4 = sub_1801119B0(0x18uLL);
  v5 = 0;
  if ( v4 )
  {
    v4[2] = 1;
    *(_QWORD *)v4 = &off_1805B37D8;
    *((_QWORD *)v4 + 2) = a1;
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  return v5;
}
