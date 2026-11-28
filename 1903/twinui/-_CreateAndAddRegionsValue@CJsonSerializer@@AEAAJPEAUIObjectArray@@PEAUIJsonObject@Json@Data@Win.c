/*
 * XREFs of ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C46B0
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C43F0 (-_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C54B8 (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C18F0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C43F0 (-_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801C47B4 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndAddRegionsValue(
        CJsonSerializer *this,
        IObjectArray *poaTrackedRegions,
        Windows::Data::Json::IJsonObject *pObject)
{
  CJsonSerializer *v6; // rcx
  int EmptyJsonArray; // ebx
  unsigned int v8; // edi
  CJsonSerializer *v9; // rcx
  unsigned int v10; // eax
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray> spRegionArray; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IConnectedSearchRegionInfo> spRegionInfo; // [rsp+38h] [rbp-8h] BYREF
  unsigned int cTrackedRegions; // [rsp+78h] [rbp+38h] BYREF

  spRegionArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRegionArray);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v6, &spRegionArray.ptr_);
  if ( EmptyJsonArray >= 0 )
  {
    v8 = 0;
    EmptyJsonArray = poaTrackedRegions->GetCount(poaTrackedRegions, &cTrackedRegions);
    if ( EmptyJsonArray >= 0 )
    {
      while ( 1 )
      {
        v10 = cTrackedRegions;
        if ( v8 >= cTrackedRegions )
          break;
        spRegionInfo.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRegionInfo);
        EmptyJsonArray = poaTrackedRegions->GetAt(
                           poaTrackedRegions,
                           v8,
                           &GUID_ce41758b_10c6_4880_8275_3ed1bd9d4cfb,
                           (void **)&spRegionInfo);
        if ( EmptyJsonArray >= 0 )
          EmptyJsonArray = CJsonSerializer::_CreateAndAddRegionToArray(this, spRegionInfo.ptr_, spRegionArray.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRegionInfo);
        ++v8;
        if ( EmptyJsonArray < 0 )
        {
          v10 = cTrackedRegions;
          break;
        }
      }
      if ( EmptyJsonArray >= 0 && v10 )
        EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(
                           v9,
                           L"Regions",
                           (Windows::Data::Json::IJsonObject *)spRegionArray.ptr_,
                           pObject);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRegionArray);
  return (unsigned int)EmptyJsonArray;
}
