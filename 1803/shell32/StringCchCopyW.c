/*
 * XREFs of StringCchCopyW @ 0x180012A5C
 * Callers:
 *     ResourceCStrToStrW @ 0x180012850 (ResourceCStrToStrW.c)
 *     HasExtension @ 0x180012948 (HasExtension.c)
 *     DoEnvironmentSubstW @ 0x18014FF80 (DoEnvironmentSubstW.c)
 *     ExtractAssociatedIconExW @ 0x180150250 (ExtractAssociatedIconExW.c)
 *     SHGetPrivateProfileStringEx @ 0x1801508C4 (SHGetPrivateProfileStringEx.c)
 *     GetDefaultIconImageName @ 0x180152860 (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x1801529D4 (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x180152BF0 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x180152F8C (PutIconsInList.c)
 *     SheChangeDirExW @ 0x180153350 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1801536A4 (SheChangeDirW.c)
 *     SheGetDirW @ 0x180153988 (SheGetDirW.c)
 *     DragQueryFileAorW @ 0x180153CD0 (DragQueryFileAorW.c)
 *     AppendNTPathWithAutoexecPath @ 0x180154174 (AppendNTPathWithAutoexecPath.c)
 *     BuildEnvironmentPath @ 0x1801542A0 (BuildEnvironmentPath.c)
 *     ProcessCommand @ 0x180154A54 (ProcessCommand.c)
 *     SetUserEnvironmentVariable @ 0x180155710 (SetUserEnvironmentVariable.c)
 *     AddToDirList @ 0x180155B2C (AddToDirList.c)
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
