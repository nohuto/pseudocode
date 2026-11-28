/*
 * XREFs of sub_1802456D4 @ 0x1802456D4
 * Callers:
 *     sub_180245380 @ 0x180245380 (sub_180245380.c)
 *     sub_180245970 @ 0x180245970 (sub_180245970.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802456D4(__int64 a1)
{
  return StrCmpNICW((LPCWSTR)(a1 + 220), L"prop:", 5) == 0;
}
