/*
 * XREFs of ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x180234218
 * Callers:
 *     ?_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180234420 (-_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ShowElevationPromptSuppressedError @ 0x1801AFC90 (ShowElevationPromptSuppressedError.c)
 *     SHChkDskDriveEx @ 0x1801B5CB0 (SHChkDskDriveEx.c)
 *     ShellExecCmdLineWithSite @ 0x1801F3F18 (ShellExecCmdLineWithSite.c)
 */

__int64 __fastcall _DiskToolsCommand(HWND *a1, __int16 a2)
{
  wchar_t *v4; // rbx
  unsigned __int16 v5; // si
  const wchar_t *v6; // rdx
  int DriveNumberW; // eax
  int v8; // eax
  __int64 v10; // [rsp+28h] [rbp-D8h]
  int v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Src[280]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Dst[280]; // [rsp+280h] [rbp+180h] BYREF

  memset_0(Src, 0, sizeof(Src));
  memset_0(Dst, 0, sizeof(Dst));
  switch ( a2 )
  {
    case 14416:
      SHChkDskDriveEx(a1[16], *((char **)a1[14] + 1));
      return 0LL;
    case 14418:
      v6 = L"MyComputer\\backuppath";
      v5 = 9040;
      v4 = L"sdclt.exe";
      break;
    case 14420:
      v4 = (wchar_t *)L"dfrgui.exe";
      v5 = 9041;
      if ( !*((_DWORD *)a1 + 55) )
        v4 = (wchar_t *)L"dfrgui.exe %c:";
      v6 = L"MyComputer\\defragpath";
      break;
    default:
      return 0LL;
  }
  v11[0] = 560;
  if ( (int)SKGetValueW(2LL, v6, 0LL, 0LL, Src, v11) < 0 )
    StringCchCopyW((char *)Src, 280LL, (char *)v4);
  ExpandEnvironmentStringsW(Src, Dst, 0x118u);
  StringCchCopyW((char *)Src, 280LL, (char *)Dst);
  DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)a1[14] + 1));
  StringCchPrintfW(Dst, 280LL, Src, (unsigned int)(DriveNumberW + 65));
  v8 = ShellExecCmdLineWithSite(0LL, a1[16], Dst, 0LL, 1, v10, 3);
  if ( v8 >= 0 || v8 == -2147023673 || v8 == -2144927744 || v8 == -2147023436 )
    return 1LL;
  if ( v8 == -2147023636 )
    ShowElevationPromptSuppressedError(a1[16]);
  else
    ShellMessageBoxW(g_hinst, a1[16], (LPCWSTR)v5, 0LL, 0x10030u);
  return 0LL;
}
