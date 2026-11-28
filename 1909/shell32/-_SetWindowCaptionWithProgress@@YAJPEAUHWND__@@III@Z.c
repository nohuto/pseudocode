/*
 * XREFs of ?_SetWindowCaptionWithProgress@@YAJPEAUHWND__@@III@Z @ 0x1803FCA50
 * Callers:
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803FC6DC (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000BA50 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall _SetWindowCaptionWithProgress(HWND hWnd, __int64 a2, unsigned int a3, int a4)
{
  int v5; // ebx
  LPCWSTR lpString; // [rsp+30h] [rbp-18h] BYREF

  v5 = SHFormatResMessageArgAlloc((__int64)g_hinst, 17044LL, (__int64)&lpString, a3, a4);
  if ( v5 >= 0 )
  {
    SetWindowTextW(hWnd, lpString);
    LocalFree((HLOCAL)lpString);
  }
  return (unsigned int)v5;
}
