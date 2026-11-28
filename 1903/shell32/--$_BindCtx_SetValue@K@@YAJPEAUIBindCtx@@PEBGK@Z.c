/*
 * XREFs of ??$_BindCtx_SetValue@K@@YAJPEAUIBindCtx@@PEBGK@Z @ 0x1801BC5C4
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18003AFF0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18003ABE0 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _BindCtx_SetValue<unsigned long>(struct IBindCtx *a1)
{
  HRESULT v2; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 )
  {
    if ( (int)GetObjectFromBindCtx(a1, L"SHBindCtxPropertyBag", &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0
      || (v2 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv), v2 >= 0)
      && (v2 = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, void *))a1->lpVtbl->RegisterObjectParam)(
                 a1,
                 L"SHBindCtxPropertyBag",
                 ppv),
          v2 >= 0) )
    {
      v2 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"AssocFlags", 0x10000u);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v2;
}
