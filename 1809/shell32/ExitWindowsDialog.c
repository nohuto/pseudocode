/*
 * XREFs of ExitWindowsDialog @ 0x18022A3A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x180229D0C (-CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z.c)
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x1802479D0 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 */

__int64 __fastcall ExitWindowsDialog(HWND a1, unsigned int a2)
{
  int v4; // ebx
  unsigned int i; // r8d
  unsigned int v6; // r8d
  int v7; // edx
  unsigned int *hMem; // [rsp+20h] [rbp-28h]
  _LUID Luid; // [rsp+28h] [rbp-20h] BYREF

  if ( !LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid) || (int)SHQueryToken<_TOKEN_PRIVILEGES>(0LL) < 0 )
    goto LABEL_11;
  v4 = 0;
  for ( i = 0; i < *hMem; ++i )
  {
    if ( Luid.LowPart == hMem[3 * i + 1] && Luid.HighPart == hMem[3 * i + 2] )
    {
      v4 = 1;
      break;
    }
  }
  LocalFree(hMem);
  if ( v4 )
  {
    v6 = a2;
    v7 = 2;
  }
  else
  {
LABEL_11:
    v6 = 0;
    v7 = 1;
  }
  return CloseWindowsDialog(a1, v7, v6);
}
