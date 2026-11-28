/*
 * XREFs of PathCchRenameExtension @ 0x1800E8A30
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18000C0FC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180039A30 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathCchFindExtension @ 0x18006BAF0 (PathCchFindExtension.c)
 *     ?IsValidExtensionWorker@@YA_NPEBG@Z @ 0x180083F60 (-IsValidExtensionWorker@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchRenameExtension(PWSTR pszPath, size_t cchPath, PCWSTR pszExt)
{
  size_t v4; // rbx
  bool v6; // bp
  HRESULT Extension; // r8d
  char *v8; // rcx
  unsigned __int64 v9; // rdx
  bool v10; // zf
  HRESULT v11; // eax
  PCWSTR ppszExt; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v4 = cchPath;
  if ( pszPath && cchPath - 1 <= 0x7FFF && IsValidExtensionWorker((wchar_t *)pszExt) )
  {
    v6 = IsExtendedLengthDosDevicePath(pszPath);
    if ( !v6 && v4 > 0x104 )
      v4 = 260LL;
    ppszExt = 0LL;
    Extension = PathCchFindExtension(pszPath, v4, &ppszExt);
    if ( Extension < 0 )
      return Extension;
    if ( !*pszExt || *pszExt == 46 && !pszExt[1] )
    {
      Extension = 0;
      *ppszExt = 0;
      return Extension;
    }
    v8 = (char *)ppszExt;
    v9 = v4 - (ppszExt - pszPath);
    v10 = *pszExt == 46;
    v14 = v9;
    if ( !v10 )
    {
      v11 = StringCchCopyExW((STRSAFE_LPWSTR)ppszExt, v9, L".", (unsigned __int16 **)&ppszExt, &v14);
      v8 = (char *)ppszExt;
      Extension = v11;
      v9 = v14;
    }
    if ( Extension >= 0 )
      Extension = StringCchCopyW(v8, v9, (char *)pszExt);
    if ( Extension != -2147024774 )
      return Extension;
    if ( v6 )
    {
      if ( v4 != 0x8000 )
        return Extension;
    }
    else if ( v4 != 260 )
    {
      return Extension;
    }
    return -2147024690;
  }
  return -2147024809;
}
