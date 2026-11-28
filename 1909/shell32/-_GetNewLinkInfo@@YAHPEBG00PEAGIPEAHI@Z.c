/*
 * XREFs of ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802080E4
 * Callers:
 *     CreateLinkToPidl @ 0x1802085A4 (CreateLinkToPidl.c)
 *     SHGetNewLinkInfoA @ 0x1802093B0 (SHGetNewLinkInfoA.c)
 *     SHGetNewLinkInfoW @ 0x1802094D0 (SHGetNewLinkInfoW.c)
 * Callees:
 *     SHGetFileInfoW @ 0x18008A3BC (SHGetFileInfoW.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180094FF8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800DD1F0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x180207CB8 (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 *     PathCleanupSpecEx @ 0x180213508 (PathCleanupSpecEx.c)
 *     PathYetAnotherMakeUniqueName @ 0x180214150 (PathYetAnotherMakeUniqueName.c)
 *     ?PathStripTrailingDots@@YAXPEAG@Z @ 0x180395CBC (-PathStripTrailingDots@@YAXPEAG@Z.c)
 */

__int64 __fastcall _GetNewLinkInfo(
        WCHAR *a1,
        const unsigned __int16 *a2,
        char *a3,
        char *a4,
        unsigned int a5,
        int *a6,
        char a7)
{
  const unsigned __int16 *v9; // rsi
  UINT v11; // r9d
  char v12; // di
  unsigned int v13; // r14d
  const ITEMIDLIST *v14; // r15
  int v15; // eax
  int *v17; // r15
  char *FileNameW; // rax
  int DriveNumberW; // eax
  const WCHAR *v20; // r8
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+300h] [rbp+200h] BYREF

  *(_WORD *)a4 = 0;
  v9 = a2;
  *a6 = 0;
  memset_0(&psfi, 0, sizeof(psfi));
  v12 = a7;
  v13 = 1;
  psfi.dwAttributes = 1614872576;
  v14 = (const ITEMIDLIST *)((unsigned __int64)a1 & -(__int64)((a7 & 1) != 0));
  if ( !v14 )
  {
    if ( SHGetFileInfoW(a1, 0, &psfi, v11, 0x20A00u) )
      goto LABEL_6;
    return 0LL;
  }
  if ( (int)SHGetNameAndFlagsW(
              (LPCITEMIDLIST)((unsigned __int64)a1 & -(__int64)((a7 & 1) != 0)),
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
    v15 = StringCchCopyW((char *)psfi.szDisplayName, 260LL, a3);
    LODWORD(a3) = 0;
    if ( v15 < 0 )
      return 0LL;
  }
  if ( (int)PathCleanupSpecEx(v9, psfi.szDisplayName) < 0 )
    return 0LL;
  if ( (psfi.dwAttributes & 0x40000000) == 0 )
    goto LABEL_25;
  memset_0(pszPath, 0, 0x208uLL);
  if ( v14 )
    SHGetPathFromIDListEx(v14, pszPath, 0x104u, 2);
  else
    StringCchCopyW((char *)pszPath, 260LL, (char *)a1);
  if ( (psfi.dwAttributes & 0x10000) == 0 )
  {
    if ( PathIsRootW(pszPath) )
    {
      if ( !PathIsUNCW(pszPath) && PathGetDriveNumberW(pszPath) != -1 )
      {
        DriveNumberW = PathGetDriveNumberW(pszPath);
        if ( DriveType(DriveNumberW) == 5 )
          LoadStringW(g_hinst, 0x2465u, psfi.szDisplayName, 260);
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
    FileNameW = (char *)PathFindFileNameW(pszPath);
    if ( (int)StringCchCopyW((char *)psfi.szDisplayName, 260LL, FileNameW) < 0 )
      return 0LL;
  }
LABEL_26:
  if ( *v17 == (_DWORD)a3 )
    _BuildLinkName(a4, 0x104u, psfi.szDisplayName, v9, v12 & 2);
  else
    StringCchCopyW(a4, 260LL, (char *)psfi.szDisplayName);
  if ( (v12 & 8) != 0 )
  {
    v20 = L".";
LABEL_33:
    PathCchRenameExtension((PWSTR)a4, 0x104uLL, v20);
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
    if ( PathYetAnotherMakeUniqueName(pszPath, v9, (PCWSTR)a4, (PCWSTR)a4) )
    {
      v13 = (unsigned int)a3;
      LOBYTE(v13) = (int)StringCchCopyW(a4, 260LL, (char *)pszPath) >= 0;
    }
  }
  PathStripTrailingDots((unsigned __int16 *)a4);
  return v13;
}
