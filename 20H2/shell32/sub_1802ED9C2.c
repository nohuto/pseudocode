/*
 * XREFs of sub_1802ED9C2 @ 0x1802ED9C2
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 */

void __fastcall sub_1802ED9C2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    sub_1800E2310((__int64 *)(a2 + 96));
  }
}
