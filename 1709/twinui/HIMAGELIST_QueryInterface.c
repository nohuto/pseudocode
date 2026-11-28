/*
 * XREFs of HIMAGELIST_QueryInterface @ 0x180163640
 * Callers:
 *     CreateBitmapFromIcon @ 0x1802E6750 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800E7314 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HIMAGELIST_QueryInterface(_IMAGELIST *himl, const _GUID *const ppv, void **a3)
{
  HRESULT (__fastcall *v3)(_IMAGELIST *, const _GUID *const, void **); // rax

  v3 = pfnHIMAGELIST_QueryInterface;
  if ( pfnHIMAGELIST_QueryInterface == (HRESULT (__fastcall *)(_IMAGELIST *, const _GUID *const, void **))-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&pfnHIMAGELIST_QueryInterface, "HIMAGELIST_QueryInterface");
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
