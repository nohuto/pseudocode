/*
 * XREFs of ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18030E8AC
 * Callers:
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18030FD7C (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18031014C (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18030E878 (-GetPropertyStorage@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorageFromIDList(
        const _ITEMIDLIST_RELATIVE *pidl,
        const _GUID *ppv,
        void **a3)
{
  HRESULT v4; // ebx
  const struct tagSERIALIZEDPROPSTORAGE *PropertyStorage; // rsi
  IPersistSerializedPropStorage *ppsps; // [rsp+30h] [rbp+8h] BYREF
  const _GUID *cb; // [rsp+38h] [rbp+10h] OVERLAPPED BYREF

  cb = ppv;
  v4 = -2147024809;
  if ( pidl )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      PropertyStorage = (const struct tagSERIALIZEDPROPSTORAGE *)CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorage(
                                                                   pidl,
                                                                   (unsigned int *)&cb);
      if ( PropertyStorage )
      {
        v4 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, (void **)&ppsps);
        if ( v4 >= 0 )
        {
          v4 = ppsps->SetPropertyStorage(ppsps, PropertyStorage, (unsigned int)cb);
          if ( v4 >= 0 )
          {
            v4 = ppsps->SetFlags(ppsps, 1);
            if ( v4 >= 0 )
              v4 = ppsps->QueryInterface(ppsps, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a3);
          }
          ppsps->Release(ppsps);
        }
      }
    }
  }
  return (unsigned int)v4;
}
