/*
 * XREFs of sub_18000D350 @ 0x18000D350
 * Callers:
 *     sub_18000D150 @ 0x18000D150 (sub_18000D150.c)
 *     sub_18002CDE0 @ 0x18002CDE0 (sub_18002CDE0.c)
 *     sub_18057CC50 @ 0x18057CC50 (sub_18057CC50.c)
 * Callees:
 *     sub_18000D384 @ 0x18000D384 (sub_18000D384.c)
 */

__int64 __fastcall sub_18000D350(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_18000D384() )
    return a1;
  return v1;
}
