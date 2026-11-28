/*
 * XREFs of ?_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18023B348
 * Callers:
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18023D948 (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetLinkTargetFromLink(struct IShellItem *a1, struct IBindCtx *a2, LPITEMIDLIST *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT v5; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  lpVtbl = a1->lpVtbl;
  punk = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, GUID *, IUnknown **))lpVtbl->BindToHandler)(
         a1,
         a2,
         &BHID_LinkTargetItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &punk);
  if ( v5 >= 0 )
    v5 = SHGetIDListFromObject(punk, a3);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
  return (unsigned int)v5;
}
