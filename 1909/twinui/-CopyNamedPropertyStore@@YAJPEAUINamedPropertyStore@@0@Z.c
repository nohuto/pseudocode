/*
 * XREFs of ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x1801AA514
 * Callers:
 *     ?CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@@I@Z @ 0x1801AA380 (-CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@.c)
 *     ?SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@I@Z @ 0x1801B0D50 (-SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CopyNamedPropertyStore(struct INamedPropertyStore *a1, struct INamedPropertyStore *a2)
{
  struct INamedPropertyStoreVtbl *lpVtbl; // rax
  unsigned int v5; // edi
  int i; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+28h] BYREF
  BSTR bstrString; // [rsp+70h] [rbp+30h] BYREF

  lpVtbl = a2->lpVtbl;
  v9 = 0;
  v5 = 0;
  for ( i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))lpVtbl->GetNameCount)(a2, &v9);
        i >= 0;
        ++v5 )
  {
    if ( v5 >= v9 )
      break;
    i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, _QWORD, BSTR *))a2->lpVtbl->GetNameAt)(
          a2,
          v5,
          &bstrString);
    if ( i >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
            a2,
            bstrString,
            &pvar);
      if ( i >= 0 )
      {
        i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))a1->lpVtbl->SetNamedValue)(
              a1,
              bstrString,
              &pvar);
        PropVariantClear(&pvar);
      }
      SysFreeString(bstrString);
    }
  }
  return (unsigned int)i;
}
