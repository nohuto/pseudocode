/*
 * XREFs of sub_180502240 @ 0x180502240
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_180521058 @ 0x180521058 (sub_180521058.c)
 */

__int64 __fastcall sub_180502240(__int64 a1, const WCHAR *a2, __int64 a3)
{
  __int64 result; // rax

  if ( !a2 )
    a2 = &pszStart;
  result = sub_180064BA0(a1 + 64, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return sub_180521058(a1 + 16, a3);
  return result;
}
