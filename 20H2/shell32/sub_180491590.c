/*
 * XREFs of sub_180491590 @ 0x180491590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180496590 @ 0x180496590 (sub_180496590.c)
 *     sub_180496688 @ 0x180496688 (sub_180496688.c)
 */

__int64 __fastcall sub_180491590(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = a3;
  result = sub_180496590(a2, a1 + 16);
  if ( (int)result >= 0 )
    return sub_180496688(a2, a1 + 24);
  return result;
}
