/*
 * XREFs of sub_1800C7CC0 @ 0x1800C7CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022C5D8 @ 0x18022C5D8 (sub_18022C5D8.c)
 */

__int64 __fastcall sub_1800C7CC0(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 48) & 2) == 0 )
    return 2147500033LL;
  if ( *(_DWORD *)(a1 + 44) != 1 )
    return 1LL;
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 44), 3) != 4 )
    sub_18022C5D8(a1, 1LL);
  return 0LL;
}
