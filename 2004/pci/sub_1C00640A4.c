/*
 * XREFs of sub_1C00640A4 @ 0x1C00640A4
 * Callers:
 *     sub_1C0001770 @ 0x1C0001770 (sub_1C0001770.c)
 * Callees:
 *     sub_1C0064B6C @ 0x1C0064B6C (sub_1C0064B6C.c)
 */

__int64 __fastcall sub_1C00640A4(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 52);
  if ( (result & 1) != 0 )
  {
    *(_DWORD *)(a1 + 52) = result & 0xFFFFFFFE;
    sub_1C0064B6C(a1 + 64);
    sub_1C0064B6C(a1 + 120);
    return sub_1C0064B6C(a1 + 176);
  }
  return result;
}
