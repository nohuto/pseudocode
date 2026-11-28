/*
 * XREFs of sub_1C00657EC @ 0x1C00657EC
 * Callers:
 *     sub_1C0064834 @ 0x1C0064834 (sub_1C0064834.c)
 *     sub_1C0065678 @ 0x1C0065678 (sub_1C0065678.c)
 * Callees:
 *     sub_1C001E600 @ 0x1C001E600 (sub_1C001E600.c)
 *     sub_1C00659EC @ 0x1C00659EC (sub_1C00659EC.c)
 */

__int64 __fastcall sub_1C00657EC(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v7; // eax
  __int64 result; // rax

  if ( (*(_BYTE *)(a2 + 1400) & 2) == 0 )
  {
    v7 = *(_DWORD *)(a2 + 1628);
    *(_BYTE *)(a2 + 1088) = a3;
    *(_BYTE *)(a2 + 1089) = a4;
    if ( (v7 & 1) != 0 )
      sub_1C001E600(a2 + 1576, 1, a3, a4, 1);
    return sub_1C00659EC(a1, a3, a4);
  }
  return result;
}
