/*
 * XREFs of sub_180565018 @ 0x180565018
 * Callers:
 *     sub_180092B40 @ 0x180092B40 (sub_180092B40.c)
 *     sub_1804DBB40 @ 0x1804DBB40 (sub_1804DBB40.c)
 *     sub_1804E2F2C @ 0x1804E2F2C (sub_1804E2F2C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     PathCchAppend @ 0x180113259 (PathCchAppend.c)
 *     SHExpandEnvironmentStringsW @ 0x180114683 (SHExpandEnvironmentStringsW.c)
 *     PathFileExistsW @ 0x18011471A (PathFileExistsW.c)
 *     sub_180517C14 @ 0x180517C14 (sub_180517C14.c)
 */

__int64 __fastcall sub_180565018(LPCWSTR pszPath, WCHAR *a2)
{
  int v4; // ebx
  const WCHAR *FileNameW; // rsi
  WCHAR pszPatha[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = SHExpandEnvironmentStringsW((__int64)pszPath, a2, 260LL);
  if ( v4 < 0 )
    goto LABEL_10;
  api_ms_win_shlwapi_ie_l1_1_0_448(a2);
  PathRemoveFileSpecW(a2);
  FileNameW = PathFindFileNameW(pszPath);
  v4 = PathCchAppend(a2, 0x104uLL, FileNameW);
  if ( v4 < 0 )
    goto LABEL_10;
  if ( !PathFileExistsW(a2) )
  {
    PathRemoveFileSpecW(a2);
    v4 = sub_180517C14(a2, pszPatha);
    if ( v4 < 0 )
      goto LABEL_10;
    v4 = PathCchAppend(pszPatha, 0x104uLL, FileNameW);
    if ( v4 < 0 )
      goto LABEL_10;
    if ( PathFileExistsW(pszPatha) )
      v4 = sub_180055790(a2, 260LL, (__int64)pszPatha);
    else
      v4 = -2147024894;
  }
  if ( v4 < 0 )
LABEL_10:
    *a2 = 0;
  return (unsigned int)v4;
}
