/*
 * XREFs of sub_18000D238 @ 0x18000D238
 * Callers:
 *     sub_18002CDE0 @ 0x18002CDE0 (sub_18002CDE0.c)
 *     sub_18057CC50 @ 0x18057CC50 (sub_18057CC50.c)
 *     sub_180582A30 @ 0x180582A30 (sub_180582A30.c)
 * Callees:
 *     sub_18000D2F4 @ 0x18000D2F4 (sub_18000D2F4.c)
 */

__int64 __fastcall sub_18000D238(__int64 a1, unsigned int a2)
{
  sub_18000D2F4(a1, 2LL, a2);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 392LL))(a1);
}
