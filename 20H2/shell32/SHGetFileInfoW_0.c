/*
 * XREFs of SHGetFileInfoW_0 @ 0x1800571EC
 * Callers:
 *     SHGetFileInfoA @ 0x18001F630 (SHGetFileInfoA.c)
 *     SHGetFileInfoW @ 0x1800571E0 (SHGetFileInfoW.c)
 *     ExtractAssociatedIconW @ 0x1801B2B70 (ExtractAssociatedIconW.c)
 *     sub_1801D90D0 @ 0x1801D90D0 (sub_1801D90D0.c)
 *     sub_1801DABA4 @ 0x1801DABA4 (sub_1801DABA4.c)
 *     SHELL32_205 @ 0x1801DB3A0 (SHELL32_205.c)
 *     sub_180216808 @ 0x180216808 (sub_180216808.c)
 *     sub_180220BB0 @ 0x180220BB0 (sub_180220BB0.c)
 *     sub_180220E98 @ 0x180220E98 (sub_180220E98.c)
 *     sub_180220F60 @ 0x180220F60 (sub_180220F60.c)
 *     sub_18022CC44 @ 0x18022CC44 (sub_18022CC44.c)
 *     SHCreateFileExtractIconW @ 0x18022D6D0 (SHCreateFileExtractIconW.c)
 *     sub_1802B3000 @ 0x1802B3000 (sub_1802B3000.c)
 *     sub_1802B86C0 @ 0x1802B86C0 (sub_1802B86C0.c)
 *     sub_180322AB0 @ 0x180322AB0 (sub_180322AB0.c)
 *     sub_18033F4DC @ 0x18033F4DC (sub_18033F4DC.c)
 *     sub_18033F79C @ 0x18033F79C (sub_18033F79C.c)
 *     sub_180378720 @ 0x180378720 (sub_180378720.c)
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 *     sub_1804150F8 @ 0x1804150F8 (sub_1804150F8.c)
 *     sub_1804374A8 @ 0x1804374A8 (sub_1804374A8.c)
 *     sub_18047A5EC @ 0x18047A5EC (sub_18047A5EC.c)
 *     sub_18048CA4C @ 0x18048CA4C (sub_18048CA4C.c)
 *     sub_18048D824 @ 0x18048D824 (sub_18048D824.c)
 *     sub_18048E1F4 @ 0x18048E1F4 (sub_18048E1F4.c)
 *     sub_1804A77B4 @ 0x1804A77B4 (sub_1804A77B4.c)
 *     sub_1804A791C @ 0x1804A791C (sub_1804A791C.c)
 *     sub_1804C901C @ 0x1804C901C (sub_1804C901C.c)
 *     sub_18050C56C @ 0x18050C56C (sub_18050C56C.c)
 *     sub_180515A98 @ 0x180515A98 (sub_180515A98.c)
 *     sub_18052F0F0 @ 0x18052F0F0 (sub_18052F0F0.c)
 * Callees:
 *     sub_1800436CC @ 0x1800436CC (sub_1800436CC.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_180057520 @ 0x180057520 (sub_180057520.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     sub_1801056F8 @ 0x1801056F8 (sub_1801056F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18022C378 @ 0x18022C378 (sub_18022C378.c)
 */

DWORD_PTR __stdcall SHGetFileInfoW_0(
        LPCWSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOW *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  unsigned int v5; // ebx
  ITEMIDLIST *v7; // rdi
  DWORD_PTR v8; // r15
  __int16 v9; // si
  LPWSTR ExtensionW; // rax
  signed __int64 v11; // rdx
  __int64 v12; // r8
  WCHAR *v13; // rcx
  WCHAR v14; // ax
  WCHAR *v15; // rax
  __int64 v17; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v19[148]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszStr1[4]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR Buffer[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v5 = 0;
  v7 = (ITEMIDLIST *)pszPath;
  v8 = 1LL;
  if ( !pszPath )
    return 0LL;
  v9 = uFlags;
  if ( uFlags == 0x2000 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( ExtensionW && *ExtensionW == 46 )
    {
      v11 = (char *)ExtensionW - (char *)pszStr1;
      v12 = 5LL;
      v13 = pszStr1;
      do
      {
        if ( v12 == -2147483641 )
          break;
        v14 = *(WCHAR *)((char *)v13 + v11);
        if ( !v14 )
          break;
        *v13++ = v14;
        --v12;
      }
      while ( v12 );
      v15 = v13 - 1;
      if ( v12 )
        v15 = v13;
      *v15 = 0;
      if ( StrCmpICW(pszStr1, L".com") )
      {
        if ( StrCmpICW(pszStr1, L".bat") && StrCmpICW(pszStr1, L".cmd") )
        {
          if ( StrCmpICW(pszStr1, L".pif")
            && StrCmpICW(pszStr1, L".lnk")
            && StrCmpICW(pszStr1, L".ico")
            && !StrCmpICW(pszStr1, L".exe") )
          {
            return (unsigned int)sub_180057520(v7);
          }
        }
        else
        {
          return 17744;
        }
      }
      else if ( !PathIsUNCServerW(&v7->mkid.cb) && !PathIsUNCServerShareW(&v7->mkid.cb) )
      {
        return 23117;
      }
    }
    return v5;
  }
  if ( !psfi )
    return 0LL;
  psfi->hIcon = 0LL;
  psfi->szDisplayName[0] = 0;
  psfi->szTypeName[0] = 0;
  if ( (uFlags & 8) != 0 )
    goto LABEL_24;
  if ( (uFlags & 0x800) != 0 && ((dwFileAttributes & 5) != 0 && (dwFileAttributes & 0x10) != 0 || PathIsRootW(pszPath)) )
    v9 = uFlags & 0xFFEF;
  if ( !PathIsRelativeW(&v7->mkid.cb) )
    goto LABEL_24;
  if ( (v9 & 0x10) == 0 )
  {
    if ( (int)sub_18022C378(Buffer) >= 0 )
      goto LABEL_47;
    return 0LL;
  }
  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x102 )
    return 0LL;
  PathStripToRootW(Buffer);
LABEL_47:
  PathCchCombine(Buffer, 0x104uLL, Buffer, &v7->mkid.cb);
  v7 = (ITEMIDLIST *)Buffer;
LABEL_24:
  ppidl = 0LL;
  if ( (v9 & 8) != 0 )
  {
    ppidl = v7;
  }
  else
  {
    *(_QWORD *)pszStr1 = 0LL;
    if ( (v9 & 0x10) != 0 )
    {
      memset(&v19[1], 0, 0x24CuLL);
      v19[0] = dwFileAttributes;
      if ( (int)sub_1800AD5F8(0LL, v19, pszStr1) >= 0 )
        sub_1800436CC(*(__int64 *)pszStr1, (__int64)L"NoValidateFilenameChars", 0LL);
    }
    SHParseDisplayName(&v7->mkid.cb, *(IBindCtx **)pszStr1, &ppidl, 0, 0LL);
    sub_1800444F8((__int64 *)pszStr1);
    v7 = ppidl;
  }
  if ( !v7 )
    return 0LL;
  if ( (v9 & 0x5F00) != 0 )
  {
    v17 = sub_1801056F8(v7);
    v7 = ppidl;
    v8 = v17;
  }
  if ( (v9 & 8) == 0 )
    CoTaskMemFree(v7);
  return v8;
}
