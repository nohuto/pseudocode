/*
 * XREFs of sub_1400380C0 @ 0x1400380C0
 * Callers:
 *     sub_140037F20 @ 0x140037F20 (sub_140037F20.c)
 * Callees:
 *     sub_140051F18 @ 0x140051F18 (sub_140051F18.c)
 */

__int64 __fastcall sub_1400380C0(int a1, __int64 a2, __int64 a3, int a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return sub_140051F18(
           a1,
           7382,
           (unsigned int)"ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
           0,
           0LL,
           retaddr,
           3,
           a4);
}
