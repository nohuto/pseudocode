/*
 * XREFs of sub_180094E44 @ 0x180094E44
 * Callers:
 *     SHCreateLocalServerRunDll @ 0x1800264A0 (SHCreateLocalServerRunDll.c)
 *     SHELL32_915 @ 0x180094DD0 (SHELL32_915.c)
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     pfnThreadProc @ 0x1800B6910 (pfnThreadProc.c)
 *     pfnCallback @ 0x1800C05A0 (pfnCallback.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_180094E44(_QWORD *a1, int a2)
{
  GUID **v3; // rdx
  unsigned int v4; // edi
  __int64 v5; // rax
  HWND ShellWindow; // rax
  _DWORD *v7; // rax
  void *v8; // rbx
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  v3 = off_1806D3D10;
  v4 = 0;
  while ( 1 )
  {
    v5 = *a1 - *(_QWORD *)&(*v3)->Data1;
    if ( *a1 == *(_QWORD *)&(*v3)->Data1 )
      v5 = a1[1] - *(_QWORD *)(*v3)->Data4;
    if ( !v5 )
      break;
    ++v4;
    v3 += 3;
    if ( v4 >= 0x14 )
      return;
  }
  ShellWindow = GetShellWindow();
  if ( !ShellWindow || !SendMessageTimeoutW(ShellWindow, 0x418u, 1uLL, (int)v4, 3u, 0x2710u, &dwResult) )
  {
LABEL_11:
    if ( !a2 )
      return;
    goto LABEL_14;
  }
  if ( !a2 || dwResult )
  {
    a2 = 0;
    goto LABEL_11;
  }
LABEL_14:
  v7 = LocalAlloc(0x40u, 0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *v7 = v4;
    if ( LOBYTE(off_1806D3D10[3 * (int)v4 + 2]) )
      CoInitializeEx(0LL, 4u);
    else
      sub_18004C280();
    pfnCallback(v8);
    pfnThreadProc(v8);
    CoUninitialize();
  }
}
