/*
 * XREFs of ShellExecuteW @ 0x180109400
 * Callers:
 *     PrepareDiscForBurnRunDllW @ 0x1801CB760 (PrepareDiscForBurnRunDllW.c)
 *     sub_1802236B0 @ 0x1802236B0 (sub_1802236B0.c)
 *     sub_1802AC9D0 @ 0x1802AC9D0 (sub_1802AC9D0.c)
 *     sub_180355E50 @ 0x180355E50 (sub_180355E50.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z_0 @ 0x18039EE3C (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@__ea_18039EE3C.c)
 *     sub_180454FC8 @ 0x180454FC8 (sub_180454FC8.c)
 *     sub_180457270 @ 0x180457270 (sub_180457270.c)
 *     sub_1804572B0 @ 0x1804572B0 (sub_1804572B0.c)
 *     sub_1804575F0 @ 0x1804575F0 (sub_1804575F0.c)
 *     sub_180457630 @ 0x180457630 (sub_180457630.c)
 *     sub_18052C400 @ 0x18052C400 (sub_18052C400.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HINSTANCE __stdcall ShellExecuteW(
        HWND hwnd,
        LPCWSTR lpOperation,
        LPCWSTR lpFile,
        LPCWSTR lpParameters,
        LPCWSTR lpDirectory,
        INT nShowCmd)
{
  ULONG v6; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-49h] BYREF

  pExecInfo.lpDirectory = lpDirectory;
  v6 = 5120;
  pExecInfo.nShow = nShowCmd;
  pExecInfo.hwnd = hwnd;
  pExecInfo.cbSize = 112;
  pExecInfo.lpVerb = lpOperation;
  pExecInfo.lpFile = lpFile;
  pExecInfo.lpParameters = lpParameters;
  memset(&pExecInfo.hInstApp, 0, 56);
  if ( !(unsigned int)SHCORE_192(10LL) )
    v6 = 5376;
  pExecInfo.fMask = v6;
  ShellExecuteExW(&pExecInfo);
  return pExecInfo.hInstApp;
}
