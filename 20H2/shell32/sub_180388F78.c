/*
 * XREFs of sub_180388F78 @ 0x180388F78
 * Callers:
 *     sub_18038A8AC @ 0x18038A8AC (sub_18038A8AC.c)
 *     sub_18038A998 @ 0x18038A998 (sub_18038A998.c)
 * Callees:
 *     sub_1800F98E0 @ 0x1800F98E0 (sub_1800F98E0.c)
 *     sub_18043D8CC @ 0x18043D8CC (sub_18043D8CC.c)
 */

__int64 __fastcall sub_180388F78(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx

  result = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v3 = sub_18043D8CC();
    return v3 & -(__int64)(sub_1800F98E0(*(_QWORD *)(a1 + 40), v3) != 0);
  }
  return result;
}
