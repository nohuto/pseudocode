/*
 * XREFs of sub_1803EA770 @ 0x1803EA770
 * Callers:
 *     sub_1801362B0 @ 0x1801362B0 (sub_1801362B0.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_1803EA7E0 @ 0x1803EA7E0 (sub_1803EA7E0.c)
 */

__int64 __fastcall sub_1803EA770(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  _WORD *v5; // rcx
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h]

  *a2 = 0LL;
  v4 = sub_1803EA7E0(a1);
  if ( v4 >= 0 )
  {
    v5 = *(_WORD **)(a1 + 112);
    v6 = v8 + 9;
    if ( v5 )
      v6 += (unsigned int)sub_18004C818(v5, 0LL) + 2;
    *a2 = v6;
  }
  return (unsigned int)v4;
}
