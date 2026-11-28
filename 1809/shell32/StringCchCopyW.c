/*
 * XREFs of StringCchCopyW @ 0x180021870
 * Callers:
 *     ResourceCStrToStrW @ 0x1800217BC (ResourceCStrToStrW.c)
 *     DoEnvironmentSubstW @ 0x180190EC0 (DoEnvironmentSubstW.c)
 *     ExtractAssociatedIconExW @ 0x1801911C0 (ExtractAssociatedIconExW.c)
 *     HasExtension @ 0x180191768 (HasExtension.c)
 *     SHGetPrivateProfileStringEx @ 0x180191B78 (SHGetPrivateProfileStringEx.c)
 *     GetDefaultIconImageName @ 0x180193EE8 (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x18019409C (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x180194320 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x180194740 (PutIconsInList.c)
 *     SheChangeDirExW @ 0x180194B90 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x180194F28 (SheChangeDirW.c)
 *     SheGetDirW @ 0x180195254 (SheGetDirW.c)
 *     DragQueryFileAorW @ 0x1801955E0 (DragQueryFileAorW.c)
 *     AppendNTPathWithAutoexecPath @ 0x180195B04 (AppendNTPathWithAutoexecPath.c)
 *     BuildEnvironmentPath @ 0x180195C54 (BuildEnvironmentPath.c)
 *     ProcessCommand @ 0x1801964D0 (ProcessCommand.c)
 *     SetUserEnvironmentVariable @ 0x1801972E8 (SetUserEnvironmentVariable.c)
 *     AddToDirList @ 0x180197780 (AddToDirList.c)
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
