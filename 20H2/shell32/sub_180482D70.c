/*
 * XREFs of sub_180482D70 @ 0x180482D70
 * Callers:
 *     sub_18048387F @ 0x18048387F (sub_18048387F.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180482D70(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
}
