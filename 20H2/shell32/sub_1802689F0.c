/*
 * XREFs of sub_1802689F0 @ 0x1802689F0
 * Callers:
 *     SHValidateUNC @ 0x180269460 (SHValidateUNC.c)
 * Callees:
 *     sub_180268894 @ 0x180268894 (sub_180268894.c)
 */

__int64 __fastcall sub_1802689F0(LPCWSTR pszPath, WCHAR *lpFileName, int a3)
{
  int v6; // r14d
  unsigned int v7; // edi
  DWORD LastError; // ebx
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v6 = 1;
  v7 = 0;
  if ( PathIsRootW(pszPath) )
    goto LABEL_18;
  if ( a3 )
  {
    v7 = -2147467259;
LABEL_14:
    SetLastError(0x32u);
    return v7;
  }
  if ( !PathFileExistsW(pszPath) )
  {
LABEL_18:
    if ( (unsigned int)sub_180268894(lpFileName, &v10) )
    {
      if ( a3 )
        LOBYTE(v7) = v10 != 2;
      else
        LOBYTE(v7) = v10 == 2;
      v7 = v7 != 0 ? 0x80004005 : 0;
    }
    else
    {
      LastError = GetLastError();
      if ( GetFileAttributesW(lpFileName) != -1 )
        v6 = 0;
      v7 = v6;
      SetLastError(LastError);
    }
    if ( v7 == -2147467259 )
      goto LABEL_14;
  }
  return v7;
}
