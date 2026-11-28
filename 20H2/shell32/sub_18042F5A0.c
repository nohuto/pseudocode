/*
 * XREFs of sub_18042F5A0 @ 0x18042F5A0
 * Callers:
 *     sub_180431628 @ 0x180431628 (sub_180431628.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18042F5A0(__int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // edx

  result = 0LL;
  v3 = a2 - 2;
  if ( !v3 )
    return 8LL;
  if ( v3 == 1 )
    return 16LL;
  return result;
}
