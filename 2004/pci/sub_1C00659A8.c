/*
 * XREFs of sub_1C00659A8 @ 0x1C00659A8
 * Callers:
 *     sub_1C0064834 @ 0x1C0064834 (sub_1C0064834.c)
 *     sub_1C0064EFC @ 0x1C0064EFC (sub_1C0064EFC.c)
 *     sub_1C00651E0 @ 0x1C00651E0 (sub_1C00651E0.c)
 *     sub_1C0065678 @ 0x1C0065678 (sub_1C0065678.c)
 * Callees:
 *     sub_1C00650A4 @ 0x1C00650A4 (sub_1C00650A4.c)
 */

__int64 __fastcall sub_1C00659A8(__int64 a1, unsigned int *a2, char a3, unsigned int a4, _DWORD *a5, char a6)
{
  if ( *(_DWORD *)(a1 + 32) == 1 && a4 && (!a3 || a2) )
    return sub_1C00650A4(a1, a2, a3, a4, a5, a6);
  else
    return 3221225485LL;
}
