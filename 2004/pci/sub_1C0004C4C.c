/*
 * XREFs of sub_1C0004C4C @ 0x1C0004C4C
 * Callers:
 *     sub_1C0004940 @ 0x1C0004940 (sub_1C0004940.c)
 *     sub_1C000A5C0 @ 0x1C000A5C0 (sub_1C000A5C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0004C4C(__int64 a1)
{
  __int64 v2; // [rsp+8h] [rbp+8h]

  v2 = (*(unsigned __int16 *)(a1 + 38) << 16) | 0xFFFFFLL;
  if ( (*(_BYTE *)(a1 + 38) & 1) != 0 )
    HIDWORD(v2) = *(_DWORD *)(a1 + 44);
  return v2;
}
