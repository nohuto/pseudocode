/*
 * XREFs of sub_18043DA90 @ 0x18043DA90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_18043DA90(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  CoTaskMemFree(*(LPVOID *)(a1 + 80));
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_1800444F8((__int64 *)(a1 + 56));
  return 1LL;
}
