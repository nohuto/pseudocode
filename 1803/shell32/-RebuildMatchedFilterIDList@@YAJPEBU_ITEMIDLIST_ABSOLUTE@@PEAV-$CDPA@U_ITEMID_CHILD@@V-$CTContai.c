/*
 * XREFs of ?RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180473684
 * Callers:
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x18047356C (-ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV-$CDPA@U_ITE.c)
 * Callees:
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800937C4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RebuildMatchedFilterIDList(
        const ITEMIDLIST *Src,
        struct _DPA **a2,
        __int64 a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int v8; // ebx
  struct _DPA *v9; // rcx
  PVOID Ptr; // rax
  int v11; // eax
  const ITEMIDLIST *v12; // rax
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v16[24]; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  v8 = SHBindToObject(0LL, Src, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
  if ( v8 >= 0 )
  {
    v9 = *a2;
    if ( a3 )
    {
      Ptr = g_pfn_DPA_GetPtr(v9, 0LL);
      v8 = ((__int64 (__fastcall *)(IShellFolder *, PVOID, __int64, LPVOID *))psf->lpVtbl[1].GetAttributesOf)(
             psf,
             Ptr,
             a3,
             &pv);
      if ( v8 >= 0 )
      {
        v8 = SHILCombine(Src, (const ITEMIDLIST *)pv, a4);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      if ( v9 )
        v11 = *(_DWORD *)v9;
      else
        v11 = 0;
      if ( v11 == 1 )
      {
        v12 = (const ITEMIDLIST *)g_pfn_DPA_GetPtr(v9, 0LL);
        v8 = SHBindToObject(psf, v12, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &pv);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *))(*(_QWORD *)pv + 200LL))(pv, v16);
          if ( v8 >= 0 )
            v8 = ((__int64 (__fastcall *)(IShellFolder *, _BYTE *, struct _ITEMIDLIST_ABSOLUTE **))psf->lpVtbl[1].GetDisplayNameOf)(
                   psf,
                   v16,
                   a4);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      else
      {
        v8 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)Src, a4);
      }
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)v8;
}
