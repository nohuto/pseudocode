/*
 * XREFs of sub_18021B350 @ 0x18021B350
 * Callers:
 *     sub_180213840 @ 0x180213840 (sub_180213840.c)
 *     SHELL32_711 @ 0x180218920 (SHELL32_711.c)
 *     sub_18027687C @ 0x18027687C (sub_18027687C.c)
 *     sub_1802A0CC0 @ 0x1802A0CC0 (sub_1802A0CC0.c)
 *     _assert @ 0x1802A2874 (_assert.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 */

__int64 __fastcall sub_18021B350(HKEY a1, const WCHAR *a2, const WCHAR *a3, _WORD *a4, unsigned int a5)
{
  unsigned int v9; // ebx

  v9 = 0;
  if ( !GetSystemMetrics(67) )
    return sub_1800B0A1C(a1, a2, a3, 2u, a4, a5) == 0;
  return v9;
}
