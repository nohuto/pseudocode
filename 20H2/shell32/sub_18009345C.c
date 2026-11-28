/*
 * XREFs of sub_18009345C @ 0x18009345C
 * Callers:
 *     sub_1800933AC @ 0x1800933AC (sub_1800933AC.c)
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 *     sub_1804C2138 @ 0x1804C2138 (sub_1804C2138.c)
 *     sub_1804DA4A0 @ 0x1804DA4A0 (sub_1804DA4A0.c)
 *     sub_1804DCA04 @ 0x1804DCA04 (sub_1804DCA04.c)
 *     sub_1804E3538 @ 0x1804E3538 (sub_1804E3538.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_18009345C(PVOID pvParam, UINT fWinIni)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = SystemParametersInfoW(0x14u, 0, pvParam, fWinIni);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)sub_180036360();
  return v3;
}
