/*
 * XREFs of sub_1802807A0 @ 0x1802807A0
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 *     sub_180280C14 @ 0x180280C14 (sub_180280C14.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802807A0(__int64 a1)
{
  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 8));
    CoTaskMemFree(*(LPVOID *)(a1 + 16));
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
  }
  return 1LL;
}
