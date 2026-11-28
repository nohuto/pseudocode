/*
 * XREFs of sub_1802557AC @ 0x1802557AC
 * Callers:
 *     sub_18025588C @ 0x18025588C (sub_18025588C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180255A50 @ 0x180255A50 (sub_180255A50.c)
 */

__int64 __fastcall sub_1802557AC(int a1, _QWORD *a2)
{
  unsigned int v4; // edi
  HWND v5; // rbp
  int v6; // ebx
  int v7; // ebx
  const WCHAR *v8; // rcx
  UINT v9; // eax
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  v4 = 0;
  v5 = (HWND)sub_180255A50();
  if ( v5 )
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
    if ( v9 && SendMessageTimeoutW(v5, v9, 0LL, 0LL, 2u, 0x3E8u, &dwResult) && dwResult == -1LL )
    {
      *a2 = 0LL;
      return 1;
    }
  }
  return v4;
}
