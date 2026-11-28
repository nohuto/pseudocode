/*
 * XREFs of sub_18007A3A4 @ 0x18007A3A4
 * Callers:
 *     SHEnableServiceObject @ 0x18007CB00 (SHEnableServiceObject.c)
 *     sub_1800BCF00 @ 0x1800BCF00 (sub_1800BCF00.c)
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 *     sub_1803578E0 @ 0x1803578E0 (sub_1803578E0.c)
 *     sub_18039907C @ 0x18039907C (sub_18039907C.c)
 *     sub_180399320 @ 0x180399320 (sub_180399320.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18007A3A4(__int128 *a1, int a2)
{
  unsigned int v4; // ebx
  HWND WindowW; // rax
  HWND v6; // rdi
  __int128 v7; // xmm0
  LPARAM v8; // rbx
  DWORD CurrentProcessId; // eax
  DWORD dwProcessId; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-30h]

  v4 = -2147023834;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  v6 = WindowW;
  if ( WindowW )
  {
    v7 = *a1;
    v13 = a2;
    v12 = v7;
    GetWindowThreadProcessId(WindowW, &dwProcessId);
    v8 = SHCORE_182(&v12, 20LL, dwProcessId);
    if ( v8 )
    {
      CurrentProcessId = GetCurrentProcessId();
      if ( PostMessageW(v6, 0x4EEu, CurrentProcessId, v8) )
      {
        return 0;
      }
      else
      {
        SHCORE_187(v8, dwProcessId);
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
