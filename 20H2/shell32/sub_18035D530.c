/*
 * XREFs of sub_18035D530 @ 0x18035D530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CC158 @ 0x1801CC158 (sub_1801CC158.c)
 *     sub_18021AC44 @ 0x18021AC44 (sub_18021AC44.c)
 *     sub_18035D650 @ 0x18035D650 (sub_18035D650.c)
 */

int __fastcall sub_18035D530(__int64 a1)
{
  HWND Window; // rax
  HWND v3; // rdi
  int v4; // r8d
  int v5; // r9d
  HWND v6; // rbx
  CHAR pszDst[48]; // [rsp+40h] [rbp-98h] BYREF
  WCHAR pwszSrc[40]; // [rsp+70h] [rbp-68h] BYREF

  sub_1801CC158(&stru_180621EE0, 6615);
  Window = FindWindowExW(0LL, 0LL, L"Shell_TrayWnd", 0LL);
  v3 = Window;
  if ( Window )
  {
    LODWORD(Window) = sub_18021AC44(Window);
    if ( (_DWORD)Window )
    {
      LODWORD(Window) = sub_18035D650(
                          (unsigned int)L"Taskbar",
                          (unsigned int)L"Command",
                          v4,
                          v5,
                          (__int64)pwszSrc,
                          40,
                          a1);
      if ( (int)Window >= 0 )
      {
        SHUnicodeToAnsi(pwszSrc, pszDst, 40);
        Window = (HWND)StrDupA(pszDst);
        v6 = Window;
        if ( Window )
        {
          LODWORD(Window) = PostMessageW(v3, 0x575u, 0LL, (LPARAM)Window);
          if ( !(_DWORD)Window )
            LODWORD(Window) = (unsigned int)LocalFree(v6);
        }
      }
    }
  }
  return (int)Window;
}
