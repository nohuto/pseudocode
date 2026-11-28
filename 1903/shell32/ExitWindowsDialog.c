/*
 * XREFs of ExitWindowsDialog @ 0x18022F2B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x18022EC1C (-CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z.c)
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x18024DFB0 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 */

__int64 __fastcall ExitWindowsDialog(HWND a1, unsigned int a2)
{
  BOOL v4; // ebx
  __int64 v5; // r8
  unsigned int v6; // r8d
  int v7; // edx
  _DWORD *hMem; // [rsp+20h] [rbp-28h]
  _LUID Luid; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  if ( !LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid) || (int)SHQueryToken<_TOKEN_PRIVILEGES>(0LL) < 0 )
    goto LABEL_12;
  v5 = 0LL;
  do
  {
    if ( (unsigned int)v5 >= *hMem )
      break;
    v4 = Luid.LowPart == hMem[3 * v5 + 1] && Luid.HighPart == hMem[3 * v5 + 2];
    v5 = (unsigned int)(v5 + 1);
  }
  while ( !v4 );
  LocalFree(hMem);
  if ( v4 )
  {
    v6 = a2;
    v7 = 2;
  }
  else
  {
LABEL_12:
    v6 = 0;
    v7 = 1;
  }
  return CloseWindowsDialog(a1, v7, v6);
}
