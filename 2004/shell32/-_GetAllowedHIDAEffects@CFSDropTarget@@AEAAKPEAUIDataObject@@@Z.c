/*
 * XREFs of ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x18000981C
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180006ED0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180009908 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x180009948 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18000996C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     SHBindToObject @ 0x18006AC20 (SHBindToObject.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18009E040 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_GetAllowedHIDAEffects(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  IShellFolder *v4; // rsi
  const void *v5; // rcx
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  struct IBindCtx *v7; // r8
  IShellFolder *psf; // [rsp+30h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v10; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  v3 = 4;
  if ( *((_DWORD *)this + 33) && (int)SHGetItemArrayFromDataObj(a2, &v10, (struct _IDA **)&psf) >= 0 )
  {
    v4 = psf;
    if ( SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)psf + HIDWORD(psf->lpVtbl)),
           0LL,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           (void **)&psf) >= 0 )
    {
      if ( LODWORD(v4->lpVtbl) )
      {
        do
        {
          if ( (v3 & 7) == 7 )
            break;
          IDListPtr = IDA_GetIDListPtr((const struct _IDA *)v4, v2);
          v3 |= SHGetAttributesWithBindCtx(psf, IDListPtr, v7, 7u);
          ++v2;
        }
        while ( v2 < LODWORD(v4->lpVtbl) );
      }
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    ReleaseStgMediumHGLOBAL(v5, &v10);
  }
  return v3;
}
