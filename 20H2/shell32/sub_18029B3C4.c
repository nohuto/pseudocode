/*
 * XREFs of sub_18029B3C4 @ 0x18029B3C4
 * Callers:
 *     sub_18029970C @ 0x18029970C (sub_18029970C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180298EB4 @ 0x180298EB4 (sub_180298EB4.c)
 *     sub_180298F40 @ 0x180298F40 (sub_180298F40.c)
 *     sub_18029ABFC @ 0x18029ABFC (sub_18029ABFC.c)
 */

__int64 __fastcall sub_18029B3C4(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  sub_18029ABFC(a1, a2);
  sub_180298EB4(a1, a2);
  sub_180298F40(a1, a2);
  *(_DWORD *)(a3 + 4) = 2;
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(a1 + 28);
  result = sub_1800444F8((__int64 *)(a3 + 104));
  *(_DWORD *)(a1 + 28) = a2;
  return result;
}
