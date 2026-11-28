/*
 * XREFs of sub_18022CC44 @ 0x18022CC44
 * Callers:
 *     sub_18022D104 @ 0x18022D104 (sub_18022D104.c)
 *     SHGetNewLinkInfo @ 0x18022DF10 (SHGetNewLinkInfo.c)
 *     SHGetNewLinkInfoW @ 0x18022E030 (SHGetNewLinkInfoW.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18022C7EC @ 0x18022C7EC (sub_18022C7EC.c)
 *     sub_18023A7A0 @ 0x18023A7A0 (sub_18023A7A0.c)
 *     PathYetAnotherMakeUniqueName @ 0x18023B3F0 (PathYetAnotherMakeUniqueName.c)
 *     sub_1803CAA4C @ 0x1803CAA4C (sub_1803CAA4C.c)
 */

__int64 __fastcall sub_18022CC44(__int64 pszPath, const WCHAR *a2, __int64 a3, WCHAR *a4, int a5, _DWORD *a6, char a7)
{
  const WCHAR *v9; // rsi
  UINT v11; // r9d
  char v12; // di
  unsigned int v13; // r14d
  const ITEMIDLIST *v14; // r15
  int v15; // eax
  _DWORD *v17; // r15
  LPWSTR FileNameW; // rax
  unsigned int DriveNumberW; // eax
  const WCHAR *v20; // r8
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPatha[264]; // [rsp+300h] [rbp+200h] BYREF

  *a4 = 0;
  v9 = a2;
  *a6 = 0;
  memset(&psfi, 0, sizeof(psfi));
  v12 = a7;
  v13 = 1;
  psfi.dwAttributes = 1614872576;
  v14 = (const ITEMIDLIST *)(pszPath & -(__int64)((a7 & 1) != 0));
  if ( !v14 )
  {
    if ( SHGetFileInfoW_0((LPCWSTR)pszPath, 0, &psfi, v11, 0x20A00u) )
      goto LABEL_6;
    return 0LL;
  }
  if ( (int)sub_180049148(
              (ITEMIDLIST *)(pszPath & -(__int64)((a7 & 1) != 0)),
              (a7 & 0x10) != 0 ? 0x8001 : 0,
              psfi.szDisplayName,
              0x104u,
              &psfi.dwAttributes) < 0 )
    return 0LL;
  if ( (a7 & 0x10) != 0 )
    PathRemoveExtensionW(psfi.szDisplayName);
  v9 = a2;
LABEL_6:
  if ( a3 )
  {
    v15 = sub_180055790(psfi.szDisplayName, 260LL, a3);
    LODWORD(a3) = 0;
    if ( v15 < 0 )
      return 0LL;
  }
  if ( (int)sub_18023A7A0(v9, psfi.szDisplayName) < 0 )
    return 0LL;
  if ( (psfi.dwAttributes & 0x40000000) == 0 )
    goto LABEL_25;
  memset(pszPatha, 0, 0x208uLL);
  if ( v14 )
    SHGetPathFromIDListEx(v14, pszPatha, 0x104u, 2);
  else
    sub_180055790(pszPatha, 260LL, pszPath);
  if ( (psfi.dwAttributes & 0x10000) == 0 )
  {
    if ( PathIsRootW(pszPatha) )
    {
      if ( !PathIsUNCW(pszPatha) && PathGetDriveNumberW(pszPatha) != -1 )
      {
        DriveNumberW = PathGetDriveNumberW(pszPatha);
        if ( (unsigned int)SHCORE_174(DriveNumberW) == 5 )
          LoadStringW(hInstance, 0x2465u, psfi.szDisplayName, 260);
      }
    }
LABEL_25:
    v17 = a6;
    goto LABEL_26;
  }
  v17 = a6;
  if ( (psfi.dwAttributes & 0x400000) != 0 )
  {
    *a6 = 1;
    v12 = a7 & 0xF7;
    FileNameW = PathFindFileNameW(pszPatha);
    if ( (int)sub_180055790(psfi.szDisplayName, 260LL, (__int64)FileNameW) < 0 )
      return 0LL;
  }
LABEL_26:
  if ( *v17 == (_DWORD)a3 )
    sub_18022C7EC(a4, 0x104u, (__int64)psfi.szDisplayName, (__int64)v9, v12 & 2);
  else
    sub_180055790(a4, 260LL, (__int64)psfi.szDisplayName);
  if ( (v12 & 8) != 0 )
  {
    v20 = L".";
LABEL_33:
    PathCchRenameExtension(a4, 0x104uLL, v20);
    goto LABEL_34;
  }
  if ( (v12 & 0x20) != 0 )
  {
    v20 = L".url";
    goto LABEL_33;
  }
LABEL_34:
  if ( (v12 & 4) == 0 )
  {
    if ( PathYetAnotherMakeUniqueName(pszPatha, v9, a4, a4) )
    {
      v13 = a3;
      LOBYTE(v13) = (int)sub_180055790(a4, 260LL, (__int64)pszPatha) >= 0;
    }
  }
  sub_1803CAA4C(a4);
  return v13;
}
