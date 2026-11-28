/*
 * XREFs of sub_18044B07C @ 0x18044B07C
 * Callers:
 *     sub_180443DE0 @ 0x180443DE0 (sub_180443DE0.c)
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 *     sub_180444C80 @ 0x180444C80 (sub_180444C80.c)
 * Callees:
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_18044B07C(__int64 a1, __int64 a2)
{
  BOOL v2; // ebx
  unsigned int DriveNumberW; // eax
  int v4; // edi
  PCWSTR *v5; // rsi
  LPCWSTR pszPath; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPathIn; // [rsp+28h] [rbp-230h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)sub_180002F2C(a2, &pszPath) >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
    {
      api_ms_win_shcore_path_l1_1_0_172(&pszPathIn, DriveNumberW);
      v4 = 0;
      v5 = (PCWSTR *)&off_1805D9160;
      do
      {
        if ( v4 )
          break;
        if ( PathCchCombine(pszPathOut, 0x104uLL, &pszPathIn, *v5) >= 0 )
          v2 = SHELL32_850(pszPathOut, pszPath) != 1;
        v4 = 1;
        ++v5;
      }
      while ( !v2 );
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v2;
}
