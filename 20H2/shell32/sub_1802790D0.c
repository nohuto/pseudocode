/*
 * XREFs of sub_1802790D0 @ 0x1802790D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802790D0(__int64 a1, void *a2, int a3)
{
  if ( (*(_BYTE *)(a1 + 256) & 0x10) == 0 )
    *(_DWORD *)(a1 + 564) |= 0x200u;
  return sub_1800F4AB0(a1 - 16, a2, a3);
}
