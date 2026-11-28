/*
 * XREFs of ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z @ 0x1801B2E30
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x1801AC180 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 *     ?GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x1801AC370 (-GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CConnectedSearchShellService::_AreQueryParamsSameAsCache(
        CConnectedSearchShellService *this,
        INamedPropertyStore *pnpsQueryParams,
        INamedPropertyStore *pnpsCachedParams,
        bool fExtraSrvValidation)
{
  char v7; // bl
  unsigned __int64 v8; // rdi
  INamedPropertyStore_vtbl *v9; // rax
  const wchar_t *v10; // rdx
  INamedPropertyStore_vtbl *v11; // rax
  const wchar_t *v12; // rdx
  unsigned __int64 v13; // rdi
  INamedPropertyStore_vtbl *v14; // rax
  const wchar_t *v15; // rdx
  INamedPropertyStore_vtbl *v16; // rax
  const wchar_t *v17; // rdx
  CPropVariant spvCachedQuery; // [rsp+20h] [rbp-30h] BYREF
  CPropVariant spvCurrentQuery; // [rsp+38h] [rbp-18h] BYREF

  v7 = 0;
  if ( pnpsCachedParams )
  {
    v7 = 1;
    v8 = 0LL;
    do
    {
      if ( v8 >= 15 )
        break;
      v9 = pnpsQueryParams->__vftable;
      v10 = s_rgKeysToCompare[v8];
      spvCurrentQuery.vt = 0;
      if ( v9->GetNamedValue(pnpsQueryParams, v10, &spvCurrentQuery) >= 0 )
      {
        v11 = pnpsCachedParams->__vftable;
        v12 = s_rgKeysToCompare[v8];
        spvCachedQuery.vt = 0;
        if ( v11->GetNamedValue(pnpsCachedParams, v12, &spvCachedQuery) < 0
          || (v7 = 1, PropVariantCompareEx(&spvCurrentQuery, &spvCachedQuery, PVCU_DEFAULT, 0)) )
        {
          v7 = 0;
        }
        PropVariantClear(&spvCachedQuery);
      }
      PropVariantClear(&spvCurrentQuery);
      ++v8;
    }
    while ( v7 );
    if ( fExtraSrvValidation && v7 )
    {
      v13 = 0LL;
      do
      {
        if ( v13 >= 1 )
          break;
        v14 = pnpsQueryParams->__vftable;
        v15 = s_rgExtraSrvKeysToCompare[v13];
        spvCachedQuery.vt = 0;
        if ( v14->GetNamedValue(pnpsQueryParams, v15, &spvCachedQuery) >= 0 )
        {
          v16 = pnpsCachedParams->__vftable;
          v17 = s_rgExtraSrvKeysToCompare[v13];
          spvCurrentQuery.vt = 0;
          if ( v16->GetNamedValue(pnpsCachedParams, v17, &spvCurrentQuery) < 0
            || (v7 = 1, PropVariantCompareEx(&spvCachedQuery, &spvCurrentQuery, PVCU_DEFAULT, 0)) )
          {
            v7 = 0;
          }
          PropVariantClear(&spvCurrentQuery);
        }
        PropVariantClear(&spvCachedQuery);
        ++v13;
      }
      while ( v7 );
    }
  }
  return v7;
}
