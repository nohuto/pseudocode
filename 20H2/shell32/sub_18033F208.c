/*
 * XREFs of sub_18033F208 @ 0x18033F208
 * Callers:
 *     sub_18033E280 @ 0x18033E280 (sub_18033E280.c)
 *     sub_18033EA68 @ 0x18033EA68 (sub_18033EA68.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 */

__int64 __fastcall sub_18033F208(__int64 a1, const WCHAR *a2, int a3)
{
  *(_DWORD *)(a1 + 56) = a3;
  return (unsigned int)sub_1800A6FD0((volatile __int64 *)(a1 + 16), a2) == 0 ? 0x8007000E : 0;
}
