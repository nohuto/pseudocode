/*
 * XREFs of sub_1804FC490 @ 0x1804FC490
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804FC598 @ 0x1804FC598 (sub_1804FC598.c)
 */

__int64 __fastcall sub_1804FC490(IShellFolder *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, int a6, _QWORD *a7)
{
  unsigned int v7; // r10d
  __int64 v8; // rax

  v7 = -2147467263;
  *a7 = 0LL;
  v8 = *a5 - 136420LL;
  if ( *a5 == 136420LL )
    v8 = a5[1] - 0x46000000000000C0LL;
  if ( !v8 )
    return (unsigned int)sub_1804FC598(a1, (__int64)a5, (__int64)a7);
  return v7;
}
