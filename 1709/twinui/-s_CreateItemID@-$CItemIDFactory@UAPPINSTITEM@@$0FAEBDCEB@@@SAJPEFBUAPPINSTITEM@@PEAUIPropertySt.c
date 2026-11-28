/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803458F4
 * Callers:
 *     ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18034505C (-_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180345140 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803452BC (-_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?s_Alloc@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x180345874 (-s_Alloc@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z.c)
 */

__int64 __fastcall CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(
        const APPINSTITEM *pinner,
        IPropertyStore *pps,
        _ITEMID_CHILD **ppidl,
        IMalloc *pMalloc)
{
  unsigned int v4; // eax
  int v8; // ebx
  CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *v9; // rax
  _ITEMID_CHILD *v10; // rbx
  tagSERIALIZEDPROPSTORAGE *v11; // rax
  IPersistSerializedPropStorage *ppsps; // [rsp+20h] [rbp-10h] BYREF
  unsigned int cbPropStore; // [rsp+58h] [rbp+28h] BYREF
  tagSERIALIZEDPROPSTORAGE *pspstg; // [rsp+60h] [rbp+30h] BYREF

  *ppidl = 0LL;
  v4 = 0;
  pspstg = 0LL;
  cbPropStore = 0;
  if ( pps )
  {
    v8 = pps->QueryInterface(pps, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, (void **)&ppsps);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v8 = ppsps->GetPropertyStorage(ppsps, &pspstg, &cbPropStore);
    ppsps->Release(ppsps);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v4 = cbPropStore;
  }
  v9 = CItemIDFactory<APPINSTITEM,1346449985>::s_Alloc(v4 + 16 + 2LL, pMalloc);
  v10 = (_ITEMID_CHILD *)v9;
  if ( v9 )
  {
    v9->dwMagic = 1346449985;
    v9->cbPropStore = cbPropStore;
    v9->cbInnerData = 8;
    if ( pinner )
      v9->innerData = *pinner;
    v11 = pspstg;
    if ( pspstg )
    {
      memcpy_0((char *)&v10[7].mkid.cb + 1, pspstg, cbPropStore);
      v11 = pspstg;
    }
    *ppidl = v10;
    v8 = 0;
  }
  else
  {
    v11 = pspstg;
    v8 = -2147024882;
  }
  CoTaskMemFree(v11);
  return (unsigned int)v8;
}
