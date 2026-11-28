/*
 * XREFs of ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x1804399C0
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1804395D4 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRowPropertyStoreFromRowsetLocate(
        IRowsetLocate *pRowsetLocate,
        __int64 dbRowOffset,
        bool *pfFound,
        IUnknown **ppPropertyStore)
{
  IRowsetLocate_vtbl *v5; // rax
  int v8; // eax
  int v9; // ebx
  unsigned __int64 *phRow; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 cRows; // [rsp+58h] [rbp-8h] BYREF
  unsigned __int8 dbbmk; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IGetRow> spGetRow; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 hRow; // [rsp+A8h] [rbp+48h] BYREF

  *ppPropertyStore = 0LL;
  phRow = &hRow;
  v5 = pRowsetLocate->__vftable;
  *pfFound = 0;
  dbbmk = 1;
  v8 = v5->GetRowsAt(pRowsetLocate, 0LL, 0LL, 1uLL, &dbbmk, dbRowOffset, 1LL, &cRows, &phRow);
  v9 = v8;
  if ( v8 == 265926 )
  {
    v9 = 0;
    *pfFound = 0;
  }
  else if ( v8 >= 0 )
  {
    spGetRow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGetRow);
    v9 = pRowsetLocate->QueryInterface(pRowsetLocate, &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d, (void **)&spGetRow);
    if ( v9 >= 0 )
    {
      v9 = spGetRow.ptr_->GetRowFromHROW(
             spGetRow.ptr_,
             0LL,
             hRow,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             ppPropertyStore);
      if ( v9 >= 0 )
        *pfFound = 1;
    }
    pRowsetLocate->ReleaseRows(pRowsetLocate, cRows, &hRow, 0LL, 0LL, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGetRow);
  }
  return (unsigned int)v9;
}
