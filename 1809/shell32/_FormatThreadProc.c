/*
 * XREFs of _FormatThreadProc @ 0x180281640
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1801B925C (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801B9348 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     SHFormatDrive @ 0x1801FCF70 (SHFormatDrive.c)
 *     ILCreateFromPathEx @ 0x1802470E8 (ILCreateFromPathEx.c)
 */

__int64 __fastcall FormatThreadProc(HWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rdi
  HWND v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  HWND hwnd; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  struct tagPOINT v12; // [rsp+40h] [rbp-28h] BYREF
  WCHAR pszRoot; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_PropSheet_FormatThread_Start, a3);
  PathBuildRootW(&pszRoot, *((_DWORD *)a1 + 2));
  pv = 0LL;
  ILCreateFromPathEx(&pszRoot, v4, 2, (LPITEMIDLIST *)&pv, 0LL);
  v5 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  if ( pv )
  {
    Stub_GetPosition(0LL, *a1, &v12);
    if ( (unsigned int)Stub_EnsureUniqueStubWithParent(v6, v5, 2, v12, &hwnd) )
    {
      SHFormatDrive(hwnd, *((_DWORD *)a1 + 2), *((_DWORD *)a1 + 3), *((_DWORD *)a1 + 4));
      DestroyWindow(hwnd);
    }
    CoTaskMemFree(v5);
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, (__int64)&ShellTask_PropSheet_FormatThread_Stop, v8);
  return 0LL;
}
