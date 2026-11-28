/*
 * XREFs of sub_1800171F4 @ 0x1800171F4
 * Callers:
 *     sub_180016FF0 @ 0x180016FF0 (sub_180016FF0.c)
 * Callees:
 *     sub_180048F7C @ 0x180048F7C (sub_180048F7C.c)
 *     sub_18004DB88 @ 0x18004DB88 (sub_18004DB88.c)
 *     sub_18004DF1C @ 0x18004DF1C (sub_18004DF1C.c)
 */

__int64 __fastcall sub_1800171F4(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v5; // ebx
  __int64 v6; // rcx

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 )
  {
    v5 = sub_180048F7C(v6, a2, a4);
    if ( a3 )
      sub_18004DF1C(a1, a2);
    if ( v5 >= 0 )
      sub_18004DB88(a1, a2);
  }
  return (unsigned int)v5;
}
