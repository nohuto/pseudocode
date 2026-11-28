/*
 * XREFs of sub_180069E70 @ 0x180069E70
 * Callers:
 *     sub_180067C8C @ 0x180067C8C (sub_180067C8C.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_180129914 @ 0x180129914 (sub_180129914.c)
 */

__int64 __fastcall sub_180069E70(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  int i; // edi
  __int64 v7; // rax
  __int64 v8; // rcx

  v2 = 0LL;
  for ( i = 0; i < (int)sub_180129914(a1); ++i )
  {
    v7 = sub_1800A7B40(*a1, i);
    v8 = *(_QWORD *)(v7 + 1480);
    if ( v8 && v8 == a2 )
      return v7;
  }
  return v2;
}
