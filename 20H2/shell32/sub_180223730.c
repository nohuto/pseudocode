/*
 * XREFs of sub_180223730 @ 0x180223730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802232B8 @ 0x1802232B8 (sub_1802232B8.c)
 */

__int64 __fastcall sub_180223730(__int64 a1, int a2, __int64 a3, __int64 a4, void *pData)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( pData )
    return sub_1802232B8((__int64)pData, a1, a2, a3);
  return result;
}
