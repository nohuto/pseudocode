/*
 * XREFs of sub_18057E520 @ 0x18057E520
 * Callers:
 *     sub_18002D4F0 @ 0x18002D4F0 (sub_18002D4F0.c)
 *     sub_18057DFAC @ 0x18057DFAC (sub_18057DFAC.c)
 *     sub_1805818EC @ 0x1805818EC (sub_1805818EC.c)
 *     sub_18058277C @ 0x18058277C (sub_18058277C.c)
 * Callees:
 *     sub_18002D760 @ 0x18002D760 (sub_18002D760.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18057EFFC @ 0x18057EFFC (sub_18057EFFC.c)
 */

__int64 __fastcall sub_18057E520(__int64 lpMem)
{
  _TP_WAIT *v2; // rcx
  HKEY v3; // rcx

  v2 = *(_TP_WAIT **)(lpMem + 136);
  if ( v2 )
    sub_18057EFFC(v2);
  sub_1800CEB20((void **)(lpMem + 128));
  v3 = *(HKEY *)(lpMem + 120);
  if ( v3 )
    RegCloseKey(v3);
  sub_18002D760(lpMem);
  sub_180111ECC((LPVOID)lpMem);
  return lpMem;
}
