/*
 * XREFs of ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180102644
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180102240 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180037A90 (PathComparePaths.c)
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x180102758 (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x180102964 (details--safemake_cotaskmem_string_nothrow.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z @ 0x180102990 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x1801029FC (-ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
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
  __int64 v10; // r8
  char v11; // si
  unsigned __int8 v12; // bp
  __int64 v13; // rcx
  WCHAR *v14; // rbx
  wchar_t **v15; // rdi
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
      v11 = 11;
      v12 = v9;
      if ( *((_BYTE *)v8 + 8) == 11 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( (*v8)[v13] );
        details::safemake_cotaskmem_string_nothrow(&pv, &(*a2)[v13], v10);
        v14 = (WCHAR *)pv;
        if ( pv )
        {
          v15 = &off_180579330;
          while ( (unsigned int)PathComparePaths(*v15, v14) == 1 )
          {
            v15 += 2;
            if ( v15 == (wchar_t **)&FileExplorerPerf::CommandHandlerInvokePerf::`vftable' )
              goto LABEL_10;
          }
          v12 += *((_BYTE *)v15 + 8);
          v11 = *((_BYTE *)v15 + 9);
        }
LABEL_10:
        *a3 = v12;
        if ( v14 )
          CoTaskMemFree(v14);
        LOBYTE(v5) = v11;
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
