/*
 * XREFs of sub_180567980 @ 0x180567980
 * Callers:
 *     sub_1805684BC @ 0x1805684BC (sub_1805684BC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180567ACC @ 0x180567ACC (sub_180567ACC.c)
 */

bool __fastcall sub_180567980(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // bl
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  v5 = 0;
  if ( (unsigned __int8)sub_180567ACC(a1, a2, &v7) )
  {
    *(_QWORD *)a3 = v7;
    return (int)sub_180055790((_WORD *)(a3 + 10), 260LL, a2) >= 0;
  }
  return v5;
}
