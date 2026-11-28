/*
 * XREFs of sub_140072AA0 @ 0x140072AA0
 * Callers:
 *     sub_140038424 @ 0x140038424 (sub_140038424.c)
 *     sub_140070DD8 @ 0x140070DD8 (sub_140070DD8.c)
 *     sub_140072ACC @ 0x140072ACC (sub_140072ACC.c)
 * Callees:
 *     sub_140060A08 @ 0x140060A08 (sub_140060A08.c)
 */

__int64 __fastcall sub_140072AA0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return sub_140060A08(a1, a2, a3, a4, v5, retaddr, 1, a4);
}
