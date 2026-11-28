/*
 * XREFs of ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1802B2CF8
 * Callers:
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802B3E54 (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B3C34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _CreatePropertyBagBindCtx<unsigned long>(
        IBindCtx *value,
        IPropertyBag *ppbcOut,
        DWORD pbcIn,
        IBindCtx **pszValueID)
{
  HRESULT BindCtx; // ebx
  int v7; // esi
  IPropertyBag *ppb; // [rsp+38h] [rbp+10h] BYREF

  ppb = ppbcOut;
  *pszValueID = 0LL;
  BindCtx = CreateBindCtx(0, pszValueID);
  if ( BindCtx >= 0 )
  {
    v7 = 0;
    if ( GetObjectFromBindCtx(0LL, L"SHBindCtxPropertyBag", &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&ppb) < 0 )
    {
      BindCtx = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&ppb);
      v7 = 1;
      if ( BindCtx < 0 )
        goto LABEL_8;
    }
    BindCtx = PSPropertyBag_WriteDWORD(ppb, L"SHCONTF", pbcIn);
    if ( BindCtx >= 0 && v7 )
      BindCtx = (*pszValueID)->RegisterObjectParam(*pszValueID, (wchar_t *)L"SHBindCtxPropertyBag", ppb);
    ppb->Release(ppb);
    if ( BindCtx < 0 )
    {
LABEL_8:
      (*pszValueID)->Release(*pszValueID);
      *pszValueID = 0LL;
    }
  }
  return (unsigned int)BindCtx;
}
