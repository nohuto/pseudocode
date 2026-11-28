/*
 * XREFs of ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18011DE6C
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180323DB0 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18045D834 (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     wcscmp_0 @ 0x18012293E (wcscmp_0.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1801CA100 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 */

__int64 __fastcall SHMapUrlToZoneEx(WCHAR *a1, struct IUnknown *a2, __int64 a3, unsigned int *a4)
{
  WCHAR *v5; // rdi
  struct IUnknown *v6; // rdx
  __int64 result; // rax
  WCHAR v8; // cx
  WCHAR *v9; // rax
  WCHAR pszFirst[2088]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v11[4176]; // [rsp+1070h] [rbp+F70h] BYREF

  v5 = a1;
  if ( !a1 )
  {
    if ( a4 )
      *a4 = -1;
    return 2147942487LL;
  }
  if ( !a4 )
    return 2147942487LL;
  memset_0(v11, 0, 0x1048uLL);
  if ( !PathIsURLW(v5) && (unsigned int)SHExpandEnvironmentStringsW(v5, v11, 2084LL) )
    v5 = (WCHAR *)v11;
  result = SHMapUrlToZone(v5, v6, 1u, a4);
  if ( (int)result < 0 )
  {
    memset_0(pszFirst, 0, 0x1048uLL);
    StringCchCopyW((char *)pszFirst, 2084LL, (char *)v5);
    v8 = pszFirst[0];
    v9 = pszFirst;
    while ( v8 )
    {
      if ( v8 == 47 )
        *v9 = 92;
      v8 = *++v9;
    }
    if ( StrStrIW(pszFirst, L"\\??")
      || StrStrIW(pszFirst, L"\\\\?\\GLOBAL")
      || PathIsNetworkPathW(pszFirst)
      || (StrStrIW(pszFirst, L"\\\\") || StrStrIW(pszFirst, L"//"))
      && (!PathStripToRootW(pszFirst)
       || !PathIsRootW(pszFirst)
       || !wcscmp_0(pszFirst, L"\\\\?")
       || !wcscmp_0(pszFirst, L"\\\\.")) )
    {
      *a4 = 4;
    }
    else
    {
      *a4 = 0;
    }
    return 0LL;
  }
  return result;
}
