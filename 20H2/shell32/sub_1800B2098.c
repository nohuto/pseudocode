/*
 * XREFs of sub_1800B2098 @ 0x1800B2098
 * Callers:
 *     sub_180084AE0 @ 0x180084AE0 (sub_180084AE0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1800B2098(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 8) - *(_QWORD *)(a2 + 8);
  if ( !v2 )
    v2 = *(_QWORD *)(a1 + 16) - *(_QWORD *)(a2 + 16);
  return v2 != 0;
}
