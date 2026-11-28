/*
 * XREFs of SHChangeNotifyAutoplayDrive @ 0x180209F88
 * Callers:
 *     ?Drop@CAutoPlayVerb@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180221830 (-Drop@CAutoPlayVerb@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     _SCNGetWindow @ 0x18002B5F4 (_SCNGetWindow.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall SHChangeNotifyAutoplayDrive(LPCWSTR pszPath)
{
  HWND v2; // rax
  HWND v3; // rbx
  int DriveNumberW; // eax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  v2 = (HWND)SCNGetWindow(0LL);
  v3 = v2;
  if ( !v2 )
    return 2147500037LL;
  dwProcessId = 0;
  GetWindowThreadProcessId(v2, &dwProcessId);
  if ( dwProcessId )
    AllowSetForegroundWindow(dwProcessId);
  DriveNumberW = PathGetDriveNumberW(pszPath);
  PostMessageW(v3, 0x408u, DriveNumberW, 0LL);
  return 0LL;
}
