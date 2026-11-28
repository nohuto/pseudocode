/*
 * XREFs of ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18050656C
 * Callers:
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x180506820 (-Save@CISFBand@@UEAAJPEAUIStream@@H@Z.c)
 *     ?_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x1805078D4 (-_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x18050CF80 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x180523680 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_Sort @ 0x180030300 (DPA_Sort.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     DPA_Clone @ 0x18052D670 (DPA_Clone.c)
 *     DPA_SaveStream @ 0x18052DC60 (DPA_SaveStream.c)
 */

__int64 __fastcall OrderList_SaveToStream(struct IStream *pstream, HDPA hdpa, struct IShellFolder *a3)
{
  HRESULT v5; // edi
  struct _DPA *v6; // rsi
  LPARAM lParam; // [rsp+20h] [rbp-50h] BYREF
  struct IShellFolder *v9; // [rsp+28h] [rbp-48h] BYREF
  void *pvInstData[5]; // [rsp+30h] [rbp-40h] BYREF
  _DWORD pv[2]; // [rsp+58h] [rbp-18h] BYREF

  v5 = -2147024882;
  v6 = DPA_Clone(hdpa, 0LL);
  if ( v6 )
  {
    memset_0(&lParam, 0, 0x38uLL);
    v9 = a3;
    if ( a3 )
      ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->AddRef)(a3);
    LODWORD(lParam) = 0;
    g_pfn_DPA_Sort(v6, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)&lParam);
    pv[1] = 2;
    pv[0] = 8;
    v5 = IStream_Write(pstream, pv, 8u);
    if ( v5 >= 0 )
    {
      if ( a3 )
        ((void (__fastcall *)(struct IShellFolder *, GUID *, void **))v9->lpVtbl->QueryInterface)(
          v9,
          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
          pvInstData);
      v5 = g_pfn_DPA_SaveStream(v6, (PFNDPASTREAM)OrderItem_SaveToStream, pstream, pvInstData[0]);
      SafeRelease<IUpdatableItemSet>((__int64 *)pvInstData);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v9);
    DPA_Destroy(v6);
  }
  return (unsigned int)v5;
}
