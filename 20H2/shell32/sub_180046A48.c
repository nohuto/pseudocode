/*
 * XREFs of sub_180046A48 @ 0x180046A48
 * Callers:
 *     sub_180045D74 @ 0x180045D74 (sub_180045D74.c)
 *     sub_1800B1AB0 @ 0x1800B1AB0 (sub_1800B1AB0.c)
 *     sub_1802B93A8 @ 0x1802B93A8 (sub_1802B93A8.c)
 * Callees:
 *     sub_180046AA4 @ 0x180046AA4 (sub_180046AA4.c)
 */

__int64 __fastcall sub_180046A48(LPCWSTR pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)api_ms_win_shcore_path_l1_1_0_170(pszPath)
    || PathIsRelativeW(pszPath)
    || !(unsigned int)sub_180046AA4(pszPath) )
  {
    return 1;
  }
  return v2;
}
