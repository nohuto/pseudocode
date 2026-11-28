/*
 * XREFs of sub_18006B820 @ 0x18006B820
 * Callers:
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 *     sub_1800B5EBC @ 0x1800B5EBC (sub_1800B5EBC.c)
 *     sub_1800B64E0 @ 0x1800B64E0 (sub_1800B64E0.c)
 *     sub_1800B655C @ 0x1800B655C (sub_1800B655C.c)
 *     sub_1800C3FA0 @ 0x1800C3FA0 (sub_1800C3FA0.c)
 *     sub_180200E04 @ 0x180200E04 (sub_180200E04.c)
 *     sub_1802BC36C @ 0x1802BC36C (sub_1802BC36C.c)
 *     sub_1802BCD7C @ 0x1802BCD7C (sub_1802BCD7C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006B820(int a1)
{
  __int64 result; // rax
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  result = 3LL;
  v2 = a1 - 3;
  if ( !v2 )
    return 4LL;
  v3 = v2 - 1;
  if ( !v3 )
    return 1LL;
  v4 = v3 - 2;
  if ( !v4 )
    return 2LL;
  if ( v4 == 2 )
    return 5LL;
  return result;
}
