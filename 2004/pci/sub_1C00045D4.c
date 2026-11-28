/*
 * XREFs of sub_1C00045D4 @ 0x1C00045D4
 * Callers:
 *     sub_1C0004940 @ 0x1C0004940 (sub_1C0004940.c)
 *     sub_1C000A5C0 @ 0x1C000A5C0 (sub_1C000A5C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00045D4(__int64 a1)
{
  __int64 v2; // [rsp+8h] [rbp+8h]

  v2 = (*(unsigned __int16 *)(a1 + 36) << 16) & 0xFFF00000;
  if ( (*(_BYTE *)(a1 + 36) & 1) != 0 )
    HIDWORD(v2) = *(_DWORD *)(a1 + 40);
  return v2;
}
