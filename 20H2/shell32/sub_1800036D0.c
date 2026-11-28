/*
 * XREFs of sub_1800036D0 @ 0x1800036D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_1800036D0(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = (unsigned __int16)word_1806D6900;
  *(_BYTE *)(a1 + 128) = 1;
  sub_180005014(*(_QWORD *)(a1 + 48), v1);
  sub_1800444F8(a1 + 48);
  result = 0LL;
  *(_BYTE *)(a1 + 128) = 0;
  return result;
}
