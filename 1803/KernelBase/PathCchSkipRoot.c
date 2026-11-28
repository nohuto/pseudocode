/*
 * XREFs of PathCchSkipRoot @ 0x1800386C0
 * Callers:
 *     PathCchStripToRoot @ 0x1800466D0 (PathCchStripToRoot.c)
 *     PathCchRemoveFileSpec @ 0x180046810 (PathCchRemoveFileSpec.c)
 *     PathSkipRootW @ 0x18005DF40 (PathSkipRootW.c)
 * Callees:
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x1800382B8 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180038770 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     PathIsUNCEx @ 0x1800387E0 (PathIsUNCEx.c)
 */

HRESULT __stdcall PathCchSkipRoot(PCWSTR pszPath, PCWSTR *ppszRootEnd)
{
  PCWSTR v3; // rbx
  wchar_t *v4; // rbx
  wchar_t *v5; // rax
  PCWSTR v7; // rsi
  wchar_t *v8; // rax
  wchar_t *v9; // rbx
  wchar_t *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  PCWSTR ppszServer; // [rsp+40h] [rbp+8h] BYREF

  v3 = pszPath;
  if ( pszPath && *pszPath && ppszRootEnd )
  {
    *ppszRootEnd = 0LL;
    if ( PathIsUNCEx(pszPath, &ppszServer) )
    {
      v7 = ppszServer;
      v8 = wcschr(ppszServer, 0x5Cu);
      v9 = v8;
      if ( v8 )
      {
        v10 = v8 + 1;
        v5 = wcschr(v8 + 1, 0x5Cu);
        if ( v5 )
        {
          if ( v5 != v10 )
            ++v5;
        }
        else
        {
          v11 = -1LL;
          do
            ++v11;
          while ( v9[v11] );
          v5 = &v9[v11];
        }
      }
      else
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v7[v12] );
        v5 = (wchar_t *)&v7[v12];
      }
      goto LABEL_14;
    }
    if ( *v3 == 92 )
    {
      v5 = (wchar_t *)(v3 + 1);
      if ( v3[1] != 92 )
      {
LABEL_14:
        *ppszRootEnd = v5;
        return 0;
      }
    }
    if ( PathIsVolumeGUIDWorker(v3) )
    {
      v4 = (wchar_t *)(v3 + 48);
LABEL_12:
      v5 = v4 + 1;
      if ( *v4 != 92 )
        v5 = v4;
      goto LABEL_14;
    }
    if ( IsExtendedLengthDosDevicePath(v3) )
      v3 += 4;
    if ( iswalpha(*v3) && v3[1] == 58 )
    {
      v4 = (wchar_t *)(v3 + 2);
      goto LABEL_12;
    }
  }
  return -2147024809;
}
