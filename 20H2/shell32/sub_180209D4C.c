/*
 * XREFs of sub_180209D4C @ 0x180209D4C
 * Callers:
 *     SHObjectProperties @ 0x180209EF0 (SHObjectProperties.c)
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_180387924 @ 0x180387924 (sub_180387924.c)
 */

__int64 __fastcall sub_180209D4C(__int64 a1, __int64 a2)
{
  HRESULT v4; // esi
  unsigned int v5; // ebx

  v4 = sub_18004C280();
  v5 = sub_180387924(a1, a2);
  if ( !v4 )
    CoUninitialize();
  return v5;
}
