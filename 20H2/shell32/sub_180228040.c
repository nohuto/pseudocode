/*
 * XREFs of sub_180228040 @ 0x180228040
 * Callers:
 *     sub_1802245A0 @ 0x1802245A0 (sub_1802245A0.c)
 *     sub_180224690 @ 0x180224690 (sub_180224690.c)
 *     sub_180224778 @ 0x180224778 (sub_180224778.c)
 *     sub_180224860 @ 0x180224860 (sub_180224860.c)
 *     sub_180224958 @ 0x180224958 (sub_180224958.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_180228040(int a1, _DWORD *a2, unsigned int a3)
{
  __int64 v3; // rax
  _DWORD *i; // r9

  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  for ( i = a2; *i != a1; i += 6 )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= a3 )
      return 0LL;
  }
  return &a2[6 * v3];
}
