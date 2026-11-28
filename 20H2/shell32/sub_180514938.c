/*
 * XREFs of sub_180514938 @ 0x180514938
 * Callers:
 *     sub_1805149C0 @ 0x1805149C0 (sub_1805149C0.c)
 * Callees:
 *     sub_1800C9850 @ 0x1800C9850 (sub_1800C9850.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801E3330 @ 0x1801E3330 (sub_1801E3330.c)
 *     sub_1805148D4 @ 0x1805148D4 (sub_1805148D4.c)
 */

__int64 __fastcall sub_180514938(__int64 a1, __int64 a2, LPBC *a3)
{
  LPVOID v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  v5 = sub_1801119B0(0x40uLL);
  if ( v5 )
    v8 = (_DWORD *)sub_1801E3330((__int64)v5, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = sub_1805148D4(v7, v6, (__int64)v8, a3);
    sub_1800C9850(v8);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v9;
}
