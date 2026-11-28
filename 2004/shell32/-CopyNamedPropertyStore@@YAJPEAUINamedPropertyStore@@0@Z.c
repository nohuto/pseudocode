/*
 * XREFs of ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x1804F3774
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804F4544 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CopyNamedPropertyStore(struct INamedPropertyStore *a1, struct INamedPropertyStore *a2)
{
  struct INamedPropertyStoreVtbl *lpVtbl; // rax
  unsigned int v5; // edi
  int i; // ebx
  struct INamedPropertyStoreVtbl *v7; // rax
  BSTR bstrString; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  lpVtbl = a2->lpVtbl;
  v10 = 0;
  v5 = 0;
  for ( i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))lpVtbl->GetNameCount)(a2, &v10);
        i >= 0;
        ++v5 )
  {
    if ( v5 >= v10 )
      break;
    i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, _QWORD, BSTR *))a2->lpVtbl->GetNameAt)(
          a2,
          v5,
          &bstrString);
    if ( i >= 0 )
    {
      v7 = a2->lpVtbl;
      memset(&pvar, 0, sizeof(pvar));
      i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))v7->GetNamedValue)(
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
