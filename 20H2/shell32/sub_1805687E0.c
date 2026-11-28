/*
 * XREFs of sub_1805687E0 @ 0x1805687E0
 * Callers:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_180095B28 @ 0x180095B28 (sub_180095B28.c)
 * Callees:
 *     sub_18006C83C @ 0x18006C83C (sub_18006C83C.c)
 *     sub_180567228 @ 0x180567228 (sub_180567228.c)
 *     sub_18056818C @ 0x18056818C (sub_18056818C.c)
 */

__int64 __fastcall sub_1805687E0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp-38h]
  __int128 v4; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+50h] [rbp-18h]

  sub_18006C83C(a1);
  LODWORD(v3) = 0;
  v5 = v3;
  v4 = (unsigned __int64)sub_180567570;
  sub_18056818C(a1, &v4, 0LL, 2);
  result = sub_180567228(*(volatile signed __int32 **)(a1 + 8));
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
