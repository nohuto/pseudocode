/*
 * XREFs of ?CallShutdownHook@@YAHHPEA_J@Z @ 0x180229C2C
 * Callers:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x180229D0C (-CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetShutdownHookWindow@@YAPEAUHWND__@@XZ @ 0x180229ECC (-GetShutdownHookWindow@@YAPEAUHWND__@@XZ.c)
 */

__int64 __fastcall CallShutdownHook(int a1, __int64 *a2)
{
  unsigned int v4; // edi
  HWND ShutdownHookWindow; // rbp
  int v6; // ebx
  int v7; // ebx
  const WCHAR *v8; // rcx
  UINT v9; // eax
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  v4 = 0;
  ShutdownHookWindow = GetShutdownHookWindow();
  if ( ShutdownHookWindow )
  {
    v6 = a1 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          return v4;
        v8 = L"ShellShutdown_Disconnect";
      }
      else
      {
        v8 = L"ShellShutdown_Shutdown";
      }
    }
    else
    {
      v8 = L"ShellShutdown_Logoff";
    }
    v9 = RegisterWindowMessageW(v8);
    if ( v9 && SendMessageTimeoutW(ShutdownHookWindow, v9, 0LL, 0LL, 2u, 0x3E8u, &dwResult) && dwResult == -1LL )
    {
      *a2 = 0LL;
      return 1;
    }
  }
  return v4;
}
