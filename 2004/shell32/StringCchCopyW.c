/*
 * XREFs of StringCchCopyW @ 0x18000FAC8
 * Callers:
 *     ResourceCStrToStrW @ 0x18000FA14 (ResourceCStrToStrW.c)
 *     DoEnvironmentSubstW @ 0x1801B1690 (DoEnvironmentSubstW.c)
 *     ExtractAssociatedIconExW @ 0x1801B19A0 (ExtractAssociatedIconExW.c)
 *     HasExtension @ 0x1801B1F58 (HasExtension.c)
 *     SHGetPrivateProfileStringEx @ 0x1801B2368 (SHGetPrivateProfileStringEx.c)
 *     GetDefaultIconImageName @ 0x1801B47BC (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x1801B4970 (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x1801B4C00 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x1801B5020 (PutIconsInList.c)
 *     SheChangeDirExW @ 0x1801B5470 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1801B5804 (SheChangeDirW.c)
 *     SheGetDirW @ 0x1801B5B34 (SheGetDirW.c)
 *     DragQueryFileAorW @ 0x1801B5ED0 (DragQueryFileAorW.c)
 *     AppendNTPathWithAutoexecPath @ 0x1801B63F4 (AppendNTPathWithAutoexecPath.c)
 *     BuildEnvironmentPath @ 0x1801B6548 (BuildEnvironmentPath.c)
 *     ProcessCommand @ 0x1801B6DA4 (ProcessCommand.c)
 *     SetUserEnvironmentVariable @ 0x1801B7B9C (SetUserEnvironmentVariable.c)
 *     AddToDirList @ 0x1801B8018 (AddToDirList.c)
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
