/*
 * XREFs of sub_1803202B0 @ 0x1803202B0
 * Callers:
 *     sub_180320310 @ 0x180320310 (sub_180320310.c)
 *     sub_1804FC0B0 @ 0x1804FC0B0 (sub_1804FC0B0.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_1803202B0(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)(a1 + 56);
  sub_180005014(*(_QWORD *)(a1 + 56), (unsigned __int16)word_1806D6900);
  sub_1800444F8(v1);
  return 0LL;
}
