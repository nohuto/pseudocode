/*
 * XREFs of ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1800283C0
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180025470 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800284BC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800284FC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18004D09C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_GetAllowedHIDAEffects(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v2; // esi
  IShellFolder *v3; // rdi
  const void *v4; // rcx
  struct IBindCtx *v5; // r8
  unsigned int lpVtbl; // ecx
  unsigned int i; // ebx
  const struct _ITEMIDLIST_RELATIVE *v8; // rdx
  unsigned int v9; // eax
  IShellFolder *psf; // [rsp+30h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v12; // [rsp+38h] [rbp-30h] BYREF

  v2 = 4;
  if ( *((_DWORD *)this + 33) && (int)SHGetItemArrayFromDataObj(a2, &v12, (struct _IDA **)&psf) >= 0 )
  {
    v3 = psf;
    if ( SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)psf + HIDWORD(psf->lpVtbl)),
           0LL,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           (void **)&psf) >= 0 )
    {
      lpVtbl = (unsigned int)v3->lpVtbl;
      for ( i = 0; i < LODWORD(v3->lpVtbl); ++i )
      {
        if ( (v2 & 7) == 7 )
          break;
        v8 = 0LL;
        if ( i < lpVtbl || i == -1 )
          v8 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v3 + *((unsigned int *)&v3[1].lpVtbl + i));
        v9 = SHGetAttributesWithBindCtx(psf, v8, v5, 7u);
        lpVtbl = (unsigned int)v3->lpVtbl;
        v2 |= v9;
      }
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    ReleaseStgMediumHGLOBAL(v4, &v12);
  }
  return v2;
}
