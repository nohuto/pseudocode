/*
 * XREFs of sub_1804C23A4 @ 0x1804C23A4
 * Callers:
 *     sub_1804C23F4 @ 0x1804C23F4 (sub_1804C23F4.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_1804C23A4(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *(_DWORD *)(a1 + 1112)
    && !SystemParametersInfoW(0x15u, 0, (PVOID)(a1 + 564), ~(unsigned __int8)(a2 >> 5) & 2 | 1) )
  {
    return (unsigned int)sub_180036360();
  }
  return v2;
}
