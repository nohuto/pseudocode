/*
 * XREFs of sub_18001615C @ 0x18001615C
 * Callers:
 *     sub_180016000 @ 0x180016000 (sub_180016000.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_18001615C(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  unsigned int v5; // r8d

  v4 = sub_1801119B0(24LL, &unk_1806D9678);
  v5 = 0;
  if ( v4 )
  {
    *(_DWORD *)(v4 + 8) = 1;
    *(_QWORD *)v4 = &off_180595AF0;
    *(_QWORD *)(v4 + 16) = a1;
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
