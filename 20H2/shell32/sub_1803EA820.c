/*
 * XREFs of sub_1803EA820 @ 0x1803EA820
 * Callers:
 *     sub_1801362D0 @ 0x1801362D0 (sub_1801362D0.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_1803EA7E0 @ 0x1803EA7E0 (sub_1803EA7E0.c)
 */

__int64 __fastcall sub_1803EA820(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  _DWORD *v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h]

  *a2 = 0LL;
  v4 = sub_1803EA7E0(a1);
  if ( v4 >= 0 )
  {
    v5 = sub_18004C818(*(_WORD **)(a1 + 112), 0LL) + 2;
    *a2 = v5 + 4LL + (unsigned int)sub_18004C818(*(_WORD **)(a1 + 120), v6) + 2 + v8;
  }
  return (unsigned int)v4;
}
