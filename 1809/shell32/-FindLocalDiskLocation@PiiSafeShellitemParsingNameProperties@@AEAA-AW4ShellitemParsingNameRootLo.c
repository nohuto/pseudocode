/*
 * XREFs of ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180029B3C
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18002AA08 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x180029C50 (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x180029D3C (-ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z @ 0x180029DD4 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x18002DB78 (details--safemake_cotaskmem_string_nothrow.c)
 *     PathComparePaths @ 0x18004D8B0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

char __fastcall PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(
        __int64 a1,
        const unsigned __int16 *const *a2,
        unsigned __int8 *a3)
{
  PiiSafeKnownFolderList *v5; // rax
  const unsigned __int16 **v6; // rax
  PiiSafeShellitemParsingNameProperties *v7; // rcx
  const unsigned __int16 **v8; // rbx
  unsigned __int8 v9; // al
  char v10; // si
  unsigned __int8 v11; // bp
  __int64 v12; // rcx
  WCHAR *v13; // rbx
  wchar_t **v14; // rdi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0;
  v5 = (PiiSafeKnownFolderList *)wil::details::static_lazy<PiiSafeKnownFolderList>::get(
                                   a1,
                                   lambda_00bcf63a94f1ac9597779aa45e75346d_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    v6 = (const unsigned __int16 **)PiiSafeKnownFolderList::ReturnMatchingKnownFolder(v5, *a2);
    v8 = v6;
    if ( v6 )
    {
      v9 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(v7, *v6, 0);
      v10 = 11;
      v11 = v9;
      if ( *((_BYTE *)v8 + 8) == 11 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( (*v8)[v12] );
        details::safemake_cotaskmem_string_nothrow(&pv, &(*a2)[v12]);
        v13 = (WCHAR *)pv;
        if ( pv )
        {
          v14 = &off_18055D1E0;
          while ( (unsigned int)PathComparePaths(*v14, v13) == 1 )
          {
            v14 += 2;
            if ( v14 == (wchar_t **)&DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable' )
              goto LABEL_10;
          }
          v11 += *((_BYTE *)v14 + 8);
          v10 = *((_BYTE *)v14 + 9);
        }
LABEL_10:
        *a3 = v11;
        if ( v13 )
          CoTaskMemFree(v13);
        LOBYTE(v5) = v10;
      }
      else
      {
        *a3 = v9;
        LOBYTE(v5) = *((_BYTE *)v8 + 8);
      }
    }
    else
    {
      LOBYTE(v5) = 1;
    }
  }
  return (char)v5;
}
