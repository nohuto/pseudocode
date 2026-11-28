/*
 * XREFs of sub_140008F34 @ 0x140008F34
 * Callers:
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_140056078 @ 0x140056078 (sub_140056078.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 *     sub_14005DC30 @ 0x14005DC30 (sub_14005DC30.c)
 *     sub_140065FE8 @ 0x140065FE8 (sub_140065FE8.c)
 *     sub_1400715C8 @ 0x1400715C8 (sub_1400715C8.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140019E28 @ 0x140019E28 (sub_140019E28.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 */

__int64 __fastcall sub_140008F34(unsigned int a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned __int8)sub_140035200() )
    return 0LL;
  v8 = 14;
  v9 = sub_14001A220(a1, a4);
  v11[0] = v9;
  if ( v9 )
  {
    v8 = sub_140019E28(v9, a2, a3);
    sub_140009138(v11);
  }
  return v8;
}
