/*
 * XREFs of StringCchCopyW @ 0x18000A860
 * Callers:
 *     ResourceCStrToStrW @ 0x18000A7AC (ResourceCStrToStrW.c)
 *     DoEnvironmentSubstW @ 0x1801920D0 (DoEnvironmentSubstW.c)
 *     ExtractAssociatedIconExW @ 0x1801923D0 (ExtractAssociatedIconExW.c)
 *     HasExtension @ 0x180192978 (HasExtension.c)
 *     SHGetPrivateProfileStringEx @ 0x180192D88 (SHGetPrivateProfileStringEx.c)
 *     GetDefaultIconImageName @ 0x1801950E8 (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x18019529C (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x180195520 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x180195940 (PutIconsInList.c)
 *     SheChangeDirExW @ 0x180195D90 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x180196124 (SheChangeDirW.c)
 *     SheGetDirW @ 0x180196444 (SheGetDirW.c)
 *     DragQueryFileAorW @ 0x1801967D0 (DragQueryFileAorW.c)
 *     AppendNTPathWithAutoexecPath @ 0x180196CF4 (AppendNTPathWithAutoexecPath.c)
 *     BuildEnvironmentPath @ 0x180196E44 (BuildEnvironmentPath.c)
 *     ProcessCommand @ 0x18019769C (ProcessCommand.c)
 *     SetUserEnvironmentVariable @ 0x18019848C (SetUserEnvironmentVariable.c)
 *     AddToDirList @ 0x180198904 (AddToDirList.c)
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
