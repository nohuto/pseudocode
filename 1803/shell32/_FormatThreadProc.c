/*
 * XREFs of _FormatThreadProc @ 0x180238320
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x180175310 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801753E4 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     SHFormatDrive @ 0x1801B5F40 (SHFormatDrive.c)
 *     ILCreateFromPathEx @ 0x1801FEC7C (ILCreateFromPathEx.c)
 */

__int64 __fastcall FormatThreadProc(HWND *a1)
{
  __int64 v2; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v3; // rdi
  HWND v4; // rcx
  __int64 v5; // rcx
  HWND hwnd; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  struct tagPOINT v9; // [rsp+40h] [rbp-28h] BYREF
  WCHAR pszRoot; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_PropSheet_FormatThread_Start);
  PathBuildRootW(&pszRoot, *((_DWORD *)a1 + 2));
  pv = 0LL;
  ILCreateFromPathEx(&pszRoot, v2, 2, (LPITEMIDLIST *)&pv, 0LL);
  v3 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  if ( pv )
  {
    Stub_GetPosition(0LL, *a1, &v9);
    if ( (unsigned int)Stub_EnsureUniqueStubWithParent(v4, v3, 2, v9, &hwnd) )
    {
      SHFormatDrive(hwnd, *((_DWORD *)a1 + 2), *((_DWORD *)a1 + 3), *((_DWORD *)a1 + 4));
      DestroyWindow(hwnd);
    }
    CoTaskMemFree(v3);
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, &ShellTask_PropSheet_FormatThread_Stop);
  return 0LL;
}
