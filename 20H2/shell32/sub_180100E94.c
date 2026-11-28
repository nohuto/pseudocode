/*
 * XREFs of sub_180100E94 @ 0x180100E94
 * Callers:
 *     PathResolve @ 0x180100D10 (PathResolve.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180100E94(const WCHAR *a1, __int64 a2, int a3, unsigned int a4)
{
  if ( *PathFindExtensionW(a1) )
    return 0LL;
  if ( a3 )
    return api_ms_win_shlwapi_ie_l1_1_0_6(a1, a2, a4);
  return api_ms_win_shlwapi_ie_l1_1_0_4(a1, a4);
}
