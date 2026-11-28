/*
 * XREFs of HIMAGELIST_QueryInterface @ 0x180111C58
 * Callers:
 *     CreateBitmapFromIcon @ 0x180414DF4 (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x180111EB0 (_GetProcFromComCtl32.c)
 */

__int64 __fastcall HIMAGELIST_QueryInterface(_IMAGELIST *himl, const _GUID *const ppv, void **a3)
{
  HRESULT (__fastcall *v3)(_IMAGELIST *, const _GUID *const, void **); // rax

  v3 = pfnHIMAGELIST_QueryInterface;
  if ( pfnHIMAGELIST_QueryInterface == (HRESULT (__fastcall *)(_IMAGELIST *, const _GUID *const, void **))-1LL )
  {
    GetProcFromComCtl32((__int64 (**)(...))&pfnHIMAGELIST_QueryInterface, "HIMAGELIST_QueryInterface");
    v3 = pfnHIMAGELIST_QueryInterface;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(_IMAGELIST *, GUID *, void **))v3)(
             himl,
             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
             a3);
  else
    return 2147500037LL;
}
