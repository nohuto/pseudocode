/*
 * XREFs of sub_1800CA9F8 @ 0x1800CA9F8
 * Callers:
 *     sub_180003320 @ 0x180003320 (sub_180003320.c)
 *     sub_1800D1960 @ 0x1800D1960 (sub_1800D1960.c)
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_1800CAC10 @ 0x1800CAC10 (sub_1800CAC10.c)
 *     sub_1800CACB8 @ 0x1800CACB8 (sub_1800CACB8.c)
 */

char __fastcall sub_1800CA9F8(__int64 a1, __int64 a2)
{
  char v2; // bl

  LOBYTE(a2) = 1;
  sub_1800CAC10(&unk_1806DBB48, a2);
  if ( (unsigned int)sub_1800CACB8() == 1 )
    return 1;
  v2 = 0;
  sub_1800CAB4C(
    -2147483646,
    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    (unsigned int)L"HubMode",
    256LL);
  return v2;
}
