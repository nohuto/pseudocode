/*
 * XREFs of sub_18048E27C @ 0x18048E27C
 * Callers:
 *     sub_18048D270 @ 0x18048D270 (sub_18048D270.c)
 * Callees:
 *     sub_180025400 @ 0x180025400 (sub_180025400.c)
 *     PathResolve @ 0x180100D10 (PathResolve.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021AF84 @ 0x18021AF84 (sub_18021AF84.c)
 *     sub_180428B54 @ 0x180428B54 (sub_180428B54.c)
 *     sub_18048C8C0 @ 0x18048C8C0 (sub_18048C8C0.c)
 *     sub_18048CD6C @ 0x18048CD6C (sub_18048CD6C.c)
 */

__int64 __fastcall sub_18048E27C(__int64 a1)
{
  __int64 v2; // r8
  int v3; // edx
  HWND DlgItem; // rax
  __int64 v6; // r8
  int v7; // edi
  PCWSTR dirs[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR String2[264]; // [rsp+460h] [rbp+360h] BYREF
  _WORD v12[264]; // [rsp+670h] [rbp+570h] BYREF

  if ( *(_DWORD *)(a1 + 32) )
  {
    GetDlgItemTextW(*(HWND *)(a1 + 16), 12290, String, 260);
    PathRemoveBlanksW(String);
    PathUnquoteSpacesW(String);
    if ( String[0]
      && !StrChrW_0(String, 0x25u)
      && !PathIsUNCW(String)
      && !(unsigned int)sub_180428B54(String)
      && !PathIsDirectoryW(String) )
    {
      ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 16), 4209LL, 4208LL, 48);
      v3 = 12290;
LABEL_8:
      DlgItem = GetDlgItem(*(HWND *)(a1 + 16), v3);
      sub_18048C8C0(DlgItem);
      return 0LL;
    }
    if ( (int)sub_18048CD6C(a1, pszPath, v2, v12, 0x104u) < 0 || !pszPath[0] )
      goto LABEL_29;
    PathRemoveBlanksW(pszPath);
    PathUnquoteSpacesW(pszPath);
    if ( !PathIsRootW(pszPath) || !(unsigned int)sub_180428B54(pszPath) )
    {
      if ( (unsigned int)sub_180025400(pszPath) )
      {
        ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 16), 4218LL, 4208LL, 48);
LABEL_15:
        v3 = 13058;
        goto LABEL_8;
      }
      dirs[1] = 0LL;
      dirs[0] = String;
      if ( PathResolve(pszPath, dirs, 0xBu) )
        goto LABEL_22;
      if ( (int)sub_18048CD6C(a1, pszPath, v6, v12, 0x104u) < 0
        || !(unsigned int)SHExpandEnvironmentStringsW(pszPath, String2, 260LL) )
      {
LABEL_29:
        ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 16), 4210LL, 4208LL, 48);
        goto LABEL_15;
      }
      if ( !PathIsRootW(String2) || !(unsigned int)sub_180428B54(String2) )
      {
        if ( PathResolve(String2, dirs, 0xBu) )
        {
LABEL_22:
          v7 = *(_DWORD *)(a1 + 48);
          if ( *(_DWORD *)(a1 + 44) )
            *(_DWORD *)(a1 + 48) = 0;
          sub_18021AF84(pszPath, v12);
          GetDlgItemTextW(*(HWND *)(a1 + 16), 13058, String2, 260);
          if ( lstrcmpiW(pszPath, String2) )
            SetDlgItemTextW(*(HWND *)(a1 + 16), 13058, pszPath);
          if ( *(_DWORD *)(a1 + 44) )
            *(_DWORD *)(a1 + 48) = v7;
          return 1LL;
        }
        goto LABEL_29;
      }
    }
  }
  return 1LL;
}
