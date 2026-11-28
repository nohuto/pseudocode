/*
 * XREFs of sub_1804AF338 @ 0x1804AF338
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1804AE7B0 @ 0x1804AE7B0 (sub_1804AE7B0.c)
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 *     sub_1804B00B8 @ 0x1804B00B8 (sub_1804B00B8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804AF338(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_DWORD *)(a1 + 664) )
    return *(_BYTE *)(a1 + 287) != 0;
  return result;
}
