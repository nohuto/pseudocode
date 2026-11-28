/*
 * XREFs of sub_1804904FC @ 0x1804904FC
 * Callers:
 *     sub_1804930C0 @ 0x1804930C0 (sub_1804930C0.c)
 *     sub_180495130 @ 0x180495130 (sub_180495130.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_180491A94 @ 0x180491A94 (sub_180491A94.c)
 */

__int64 __fastcall sub_1804904FC(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int i; // edi
  int *v6; // rcx
  int v7; // eax
  __int64 v8; // rsi

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = *(int **)(a1 + 16);
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    v8 = sub_1800A7B40(v6, i);
    if ( (unsigned __int8)sub_180491A94(v8, a2) )
      return *(_QWORD *)(v8 + 24);
  }
  return v2;
}
