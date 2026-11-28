/*
 * XREFs of ?_CheckExistingNet@@YAJPEBG0H@Z @ 0x180267CD0
 * Callers:
 *     SHValidateUNC @ 0x180268740 (SHValidateUNC.c)
 * Callees:
 *     ?NetPathExists@@YAHPEBGPEAK@Z @ 0x180267B74 (-NetPathExists@@YAHPEBGPEAK@Z.c)
 */

__int64 __fastcall _CheckExistingNet(LPCWSTR pszPath, WCHAR *a2, int a3)
{
  int v6; // r14d
  unsigned int v7; // edi
  DWORD LastError; // ebx
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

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
    if ( (unsigned int)NetPathExists(a2, &v10) )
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
      if ( GetFileAttributesW(a2) != -1 )
        v6 = 0;
      v7 = v6;
      SetLastError(LastError);
    }
    if ( v7 == -2147467259 )
      goto LABEL_14;
  }
  return v7;
}
