/*
 * XREFs of sub_1C0022410 @ 0x1C0022410
 * Callers:
 *     sub_1C0067700 @ 0x1C0067700 (sub_1C0067700.c)
 * Callees:
 *     sub_1C000E2E0 @ 0x1C000E2E0 (sub_1C000E2E0.c)
 */

__int64 __fastcall sub_1C0022410(__int64 a1, _BYTE *a2)
{
  *a2 = 1;
  return sub_1C000E2E0(a1, (__int64 (__fastcall *)(__int64, __int64))sub_1C0022440, (__int64)a2, 0LL);
}
