/*
 * XREFs of StringCchCopyW @ 0x180026190
 * Callers:
 *     ResourceCStrToStrW @ 0x1800260DC (ResourceCStrToStrW.c)
 *     DoEnvironmentSubstW @ 0x180191790 (DoEnvironmentSubstW.c)
 *     ExtractAssociatedIconExW @ 0x180191A90 (ExtractAssociatedIconExW.c)
 *     HasExtension @ 0x180192038 (HasExtension.c)
 *     SHGetPrivateProfileStringEx @ 0x180192448 (SHGetPrivateProfileStringEx.c)
 *     GetDefaultIconImageName @ 0x1801947A8 (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x18019495C (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x180194BE0 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x180195000 (PutIconsInList.c)
 *     SheChangeDirExW @ 0x180195450 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1801957E4 (SheChangeDirW.c)
 *     SheGetDirW @ 0x180195B04 (SheGetDirW.c)
 *     DragQueryFileAorW @ 0x180195E90 (DragQueryFileAorW.c)
 *     AppendNTPathWithAutoexecPath @ 0x1801963B4 (AppendNTPathWithAutoexecPath.c)
 *     BuildEnvironmentPath @ 0x180196504 (BuildEnvironmentPath.c)
 *     ProcessCommand @ 0x180196D5C (ProcessCommand.c)
 *     SetUserEnvironmentVariable @ 0x180197B4C (SetUserEnvironmentVariable.c)
 *     AddToDirList @ 0x180197FC4 (AddToDirList.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v4; // r10
  signed __int64 v5; // r8
  wchar_t v6; // ax
  STRSAFE_LPWSTR v7; // rax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    if ( cchDest )
    {
      v4 = 2147483646 - cchDest;
      v5 = (char *)pszSrc - (char *)pszDest;
      do
      {
        if ( !(v4 + cchDest) )
          break;
        v6 = *(STRSAFE_LPWSTR)((char *)pszDest + v5);
        if ( !v6 )
          break;
        *pszDest++ = v6;
        --cchDest;
      }
      while ( cchDest );
    }
    v7 = pszDest - 1;
    if ( cchDest )
      v7 = pszDest;
    v3 = cchDest == 0 ? 0x8007007A : 0;
    *v7 = 0;
  }
  return v3;
}
