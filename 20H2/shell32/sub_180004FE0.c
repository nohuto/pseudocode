/*
 * XREFs of sub_180004FE0 @ 0x180004FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_180004FE0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 568;
  sub_180005014(*(_QWORD *)(a1 + 568), (unsigned __int16)word_1806D6900);
  sub_1800444F8(v1);
  return 0LL;
}
