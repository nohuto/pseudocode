/*
 * XREFs of sub_180109624 @ 0x180109624
 * Callers:
 *     sub_1801095F0 @ 0x1801095F0 (sub_1801095F0.c)
 *     sub_1802F5090 @ 0x1802F5090 (sub_1802F5090.c)
 *     sub_1802F8360 @ 0x1802F8360 (sub_1802F8360.c)
 *     sub_180367BE0 @ 0x180367BE0 (sub_180367BE0.c)
 *     sub_180388AA0 @ 0x180388AA0 (sub_180388AA0.c)
 *     sub_1803B2670 @ 0x1803B2670 (sub_1803B2670.c)
 *     sub_1803B7D40 @ 0x1803B7D40 (sub_1803B7D40.c)
 *     sub_1803D0130 @ 0x1803D0130 (sub_1803D0130.c)
 *     sub_1804AA830 @ 0x1804AA830 (sub_1804AA830.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180109624(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, unsigned int a6, __int64 a7)
{
  if ( a5 )
    return sub_1802F4B4C(a4, a5, a6, a7);
  else
    return sub_18010965C((_DWORD)hInstance, a1, a2, a6, a7);
}
