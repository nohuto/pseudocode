/*
 * XREFs of ??$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z @ 0x180452788
 * Callers:
 *     ?OnProgress@CBSCLocalCopyHelper@@UEAAJKKKPEBG@Z @ 0x180452AA0 (-OnProgress@CBSCLocalCopyHelper@@UEAAJKKKPEBG@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18006730C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _BindCtx_SetValue<unsigned short const *>(struct IBindCtx *a1, const WCHAR *a2, const WCHAR *a3)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v6 = a1 == 0LL ? 0x80070057 : 0;
  if ( a1 )
  {
    if ( (int)GetObjectFromBindCtx(a1, L"SHBindCtxPropertyBag", &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0
      || (v6 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv), v6 >= 0)
      && (v6 = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, void *))a1->lpVtbl->RegisterObjectParam)(
                 a1,
                 L"SHBindCtxPropertyBag",
                 ppv),
          v6 >= 0) )
    {
      v6 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, a2, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
