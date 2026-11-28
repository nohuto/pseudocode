/*
 * XREFs of ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180531DA0
 * Callers:
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x180532050 (-Save@CISFBand@@UEAAJPEAUIStream@@H@Z.c)
 *     ?_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x180533104 (-_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x180538850 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18054F420 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_Sort @ 0x180099600 (DPA_Sort.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     DPA_Clone @ 0x1805594B0 (DPA_Clone.c)
 *     DPA_SaveStream @ 0x180559A50 (DPA_SaveStream.c)
 */

__int64 __fastcall OrderList_SaveToStream(struct IStream *pstream, HDPA hdpa, struct IShellFolder *a3)
{
  HRESULT v5; // edi
  struct _DPA *v6; // rsi
  LPARAM lParam[2]; // [rsp+20h] [rbp-50h] BYREF
  void *pvInstData[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-20h]
  _DWORD pv[2]; // [rsp+58h] [rbp-18h] BYREF

  v5 = -2147024882;
  v6 = DPA_Clone(hdpa, 0LL);
  if ( v6 )
  {
    v11 = 0LL;
    lParam[0] = 0LL;
    lParam[1] = (LPARAM)a3;
    *(_OWORD *)pvInstData = 0LL;
    v10 = 0LL;
    if ( a3 )
      ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->AddRef)(a3);
    LODWORD(lParam[0]) = 0;
    g_pfn_DPA_Sort(v6, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)lParam);
    pv[1] = 2;
    pv[0] = 8;
    v5 = IStream_Write(pstream, pv, 8u);
    if ( v5 >= 0 )
    {
      if ( a3 )
        (**(void (__fastcall ***)(LPARAM, GUID *, void **))lParam[1])(
          lParam[1],
          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
          pvInstData);
      v5 = g_pfn_DPA_SaveStream(v6, (PFNDPASTREAM)OrderItem_SaveToStream, pstream, pvInstData[0]);
      SafeRelease<IUpdatableItemSet>((__int64 *)pvInstData);
    }
    SafeRelease<IUpdatableItemSet>(&lParam[1]);
    DPA_Destroy(v6);
  }
  return (unsigned int)v5;
}
