/*
 * XREFs of sub_1804C2290 @ 0x1804C2290
 * Callers:
 *     sub_1804C1930 @ 0x1804C1930 (sub_1804C1930.c)
 *     sub_1804C1C50 @ 0x1804C1C50 (sub_1804C1C50.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     sub_1800C55F4 @ 0x1800C55F4 (sub_1800C55F4.c)
 *     sub_1804C2300 @ 0x1804C2300 (sub_1804C2300.c)
 */

void __fastcall sub_1804C2290(__int64 a1)
{
  if ( !*(_DWORD *)(a1 + 1120) )
  {
    *(_DWORD *)(a1 + 1120) = 1;
    sub_1804C2300();
    sub_1800B0A1C(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Pattern", 2u, (_WORD *)(a1 + 564), 0x104u);
    *(_DWORD *)(a1 + 1104) = sub_1800C55F4();
  }
}
