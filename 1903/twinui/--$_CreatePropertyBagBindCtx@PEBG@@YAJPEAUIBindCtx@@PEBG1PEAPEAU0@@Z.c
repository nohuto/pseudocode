/*
 * XREFs of ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x180417BE4
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x180418400 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B3C34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _CreatePropertyBagBindCtx<unsigned short const *>(
        IBindCtx *ppbcOut,
        const wchar_t *pbcIn,
        IPropertyBag *pszValueID,
        IBindCtx **value)
{
  HRESULT BindCtx; // ebx
  int v6; // esi
  IPropertyBag *ppb; // [rsp+40h] [rbp+18h] BYREF

  ppb = pszValueID;
  *value = 0LL;
  BindCtx = CreateBindCtx(0, value);
  if ( BindCtx >= 0 )
  {
    v6 = 0;
    if ( (int)GetObjectFromBindCtx(
                0LL,
                (wchar_t *)L"SHBindCtxPropertyBag",
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                (void **)&ppb) < 0 )
    {
      BindCtx = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&ppb);
      v6 = 1;
      if ( BindCtx < 0 )
        goto LABEL_8;
    }
    BindCtx = PSPropertyBag_WriteStr(ppb, L"ExplicitProgid", L"jpegfile");
    if ( BindCtx >= 0 && v6 )
      BindCtx = (*value)->RegisterObjectParam(*value, (wchar_t *)L"SHBindCtxPropertyBag", ppb);
    ppb->Release(ppb);
    if ( BindCtx < 0 )
    {
LABEL_8:
      (*value)->Release(*value);
      *value = 0LL;
    }
  }
  return (unsigned int)BindCtx;
}
