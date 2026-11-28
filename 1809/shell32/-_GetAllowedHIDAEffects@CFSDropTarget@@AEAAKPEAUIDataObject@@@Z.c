/*
 * XREFs of ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x180414BDC
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180411E50 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18003FA80 (SHBindToObject.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800450B0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800A69A4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1801ED128 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::_GetAllowedHIDAEffects(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v2; // esi
  IShellFolder *v3; // rdi
  const void *v4; // rcx
  struct IBindCtx *v5; // r8
  unsigned int lpVtbl; // ecx
  unsigned int i; // ebx
  const ITEMIDLIST *v8; // rdx
  int v9; // eax
  IShellFolder *psf; // [rsp+30h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v12; // [rsp+38h] [rbp-30h] BYREF

  v2 = 4;
  if ( *((_DWORD *)this + 33) && (int)SHGetItemArrayFromDataObj(a2, &v12, (const struct _IDA **)&psf) >= 0 )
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
        if ( i == -1 || i < lpVtbl )
          v8 = (const ITEMIDLIST *)((char *)v3 + *((unsigned int *)&v3[1].lpVtbl + i));
        v9 = SHGetAttributesWithBindCtx(psf, v8, v5, 7);
        lpVtbl = (unsigned int)v3->lpVtbl;
        v2 |= v9;
      }
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    ReleaseStgMediumHGLOBAL(v4, &v12);
  }
  return v2;
}
