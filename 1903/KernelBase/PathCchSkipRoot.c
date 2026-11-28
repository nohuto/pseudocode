/*
 * XREFs of PathCchSkipRoot @ 0x18002A8A0
 * Callers:
 *     PathCchStripToRoot @ 0x1800256F0 (PathCchStripToRoot.c)
 *     PathCchRemoveFileSpec @ 0x180068790 (PathCchRemoveFileSpec.c)
 *     PathSkipRootW @ 0x1800693C0 (PathSkipRootW.c)
 * Callees:
 *     PathIsUNCEx @ 0x18002A780 (PathIsUNCEx.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002A824 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x18002BA34 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchSkipRoot(PCWSTR pszPath, PCWSTR *ppszRootEnd)
{
  PCWSTR v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  wchar_t *v6; // rax
  PCWSTR v8; // rsi
  wchar_t *v9; // rax
  wchar_t *v10; // rbx
  wchar_t *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rax
  PCWSTR ppszServer; // [rsp+40h] [rbp+8h] BYREF

  v3 = pszPath;
  if ( pszPath && *pszPath && ppszRootEnd )
  {
    *ppszRootEnd = 0LL;
    if ( PathIsUNCEx(pszPath, &ppszServer) )
    {
      v8 = ppszServer;
      v9 = wcschr(ppszServer, 0x5Cu);
      v10 = v9;
      if ( v9 )
      {
        v11 = v9 + 1;
        v6 = wcschr(v9 + 1, 0x5Cu);
        if ( v6 )
        {
          if ( v6 != v11 )
            ++v6;
        }
        else
        {
          v12 = -1LL;
          do
            ++v12;
          while ( v10[v12] );
          v6 = &v10[v12];
        }
      }
      else
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v8[v13] );
        v6 = (wchar_t *)&v8[v13];
      }
      goto LABEL_15;
    }
    if ( *v3 == 92 )
    {
      v6 = (wchar_t *)(v3 + 1);
      if ( v3[1] != 92 )
      {
LABEL_15:
        *ppszRootEnd = v6;
        return 0;
      }
    }
    if ( PathIsVolumeGUIDWorker(v3) )
    {
      v4 = 48LL;
      v5 = 98LL;
      goto LABEL_12;
    }
    if ( IsExtendedLengthDosDevicePath(v3) )
      v3 += 4;
    if ( iswalpha(*v3) && v3[1] == 58 )
    {
      v4 = 2LL;
      v5 = 6LL;
LABEL_12:
      if ( v3[v4] != 92 )
        v5 = v4 * 2;
      v6 = (wchar_t *)((char *)v3 + v5);
      goto LABEL_15;
    }
  }
  return -2147024809;
}
