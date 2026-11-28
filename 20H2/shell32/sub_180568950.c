/*
 * XREFs of sub_180568950 @ 0x180568950
 * Callers:
 *     <none>
 * Callees:
 *     sub_18056818C @ 0x18056818C (sub_18056818C.c)
 */

void __fastcall sub_180568950(PTP_CALLBACK_INSTANCE a1, volatile signed __int32 *a2, PTP_TIMER a3)
{
  __int64 v4; // [rsp+30h] [rbp-38h]
  __int128 v5; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  LODWORD(v4) = 0;
  v5 = (unsigned __int64)sub_1805672B0;
  v6 = v4;
  sub_18056818C((__int64)a2, &v5, 0LL, 0);
  sub_180095AFC(a2);
}
