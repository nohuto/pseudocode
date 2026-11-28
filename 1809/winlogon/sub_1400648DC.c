/*
 * XREFs of sub_1400648DC @ 0x1400648DC
 * Callers:
 *     sub_14002F928 @ 0x14002F928 (sub_14002F928.c)
 *     sub_140038900 @ 0x140038900 (sub_140038900.c)
 *     sub_14005E3C8 @ 0x14005E3C8 (sub_14005E3C8.c)
 *     sub_14005E53C @ 0x14005E53C (sub_14005E53C.c)
 *     sub_14005F488 @ 0x14005F488 (sub_14005F488.c)
 *     sub_140070304 @ 0x140070304 (sub_140070304.c)
 *     sub_140072BA4 @ 0x140072BA4 (sub_140072BA4.c)
 * Callees:
 *     sub_140060A08 @ 0x140060A08 (sub_140060A08.c)
 */

__int64 __fastcall sub_1400648DC(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return sub_140060A08(a1, a2, a3, a4, v5, retaddr, 2, a4);
}
