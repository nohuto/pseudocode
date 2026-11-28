/*
 * XREFs of sub_18010B3E0 @ 0x18010B3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010B3E0(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  return 1LL;
}
