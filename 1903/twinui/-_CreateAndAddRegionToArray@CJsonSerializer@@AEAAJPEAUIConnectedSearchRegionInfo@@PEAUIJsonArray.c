/*
 * XREFs of ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C43F0
 * Callers:
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C46B0 (-_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Win.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C1770 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1801C41F4 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C42AC (-_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@.c)
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C46B0 (-_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Win.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4910 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z @ 0x1801C4D38 (-_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C53D0 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndAddRegionToArray(
        CJsonSerializer *this,
        IConnectedSearchRegionInfo *pRegionInfo,
        Windows::Data::Json::IJsonArray *pJsonArray)
{
  int LastVisibleDataToObject; // ebx
  IConnectedSearchRegionInfo_vtbl *v7; // rax
  CJsonSerializer *v8; // rcx
  CJsonSerializer *v9; // rcx
  IConnectedSearchRegionInfo_vtbl *v10; // rax
  CJsonSerializer *v11; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spRegionObject; // [rsp+20h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spSubRegions; // [rsp+28h] [rbp-61h] BYREF
  tagPOINT ptOffset; // [rsp+30h] [rbp-59h] BYREF
  tagSIZE size; // [rsp+38h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszData; // [rsp+40h] [rbp-49h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSize; // [rsp+58h] [rbp-31h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszOffset; // [rsp+70h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszRegionId; // [rsp+88h] [rbp-1h] BYREF
  HSTRING__ *activatableClassId; // [rsp+A0h] [rbp+17h]

  spRegionObject.ptr_ = 0LL;
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&spszRegionId,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  LastVisibleDataToObject = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                              activatableClassId,
                              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spRegionObject);
  if ( LastVisibleDataToObject >= 0 )
  {
    memset(&spszRegionId, 0, sizeof(spszRegionId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszRegionId);
    v7 = pRegionInfo->__vftable;
    spszRegionId._cchStringData = -1LL;
    spszRegionId._cchStringDataCapacity = -1LL;
    LastVisibleDataToObject = v7->GetRegionId(pRegionInfo, &spszRegionId._pszStringData);
    if ( LastVisibleDataToObject >= 0 )
    {
      LastVisibleDataToObject = CJsonSerializer::_SetTelemetryId(this, spszRegionId._pszStringData, spRegionObject.ptr_);
      if ( LastVisibleDataToObject >= 0 )
      {
        LastVisibleDataToObject = pRegionInfo->GetRegionOffset(pRegionInfo, &ptOffset);
        if ( LastVisibleDataToObject >= 0 )
        {
          memset(&spszOffset, 0, sizeof(spszOffset));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOffset);
          spszOffset._cchStringData = -1LL;
          spszOffset._cchStringDataCapacity = -1LL;
          LastVisibleDataToObject = CJsonSerializer::_OrderedPairToString(
                                      v8,
                                      ptOffset.x,
                                      ptOffset.y,
                                      &spszOffset._pszStringData);
          if ( LastVisibleDataToObject >= 0 )
          {
            LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(
                                        this,
                                        L"Offset",
                                        spszOffset._pszStringData,
                                        spRegionObject.ptr_);
            if ( LastVisibleDataToObject >= 0 )
            {
              LastVisibleDataToObject = pRegionInfo->GetRegionSize(pRegionInfo, &size);
              if ( LastVisibleDataToObject >= 0 )
              {
                memset(&spszSize, 0, sizeof(spszSize));
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSize);
                spszSize._cchStringData = -1LL;
                spszSize._cchStringDataCapacity = -1LL;
                LastVisibleDataToObject = CJsonSerializer::_OrderedPairToString(
                                            v9,
                                            size.cx,
                                            size.cy,
                                            &spszSize._pszStringData);
                if ( LastVisibleDataToObject >= 0 )
                {
                  LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(
                                              this,
                                              L"Size",
                                              spszSize._pszStringData,
                                              spRegionObject.ptr_);
                  if ( LastVisibleDataToObject >= 0 )
                  {
                    LastVisibleDataToObject = CJsonSerializer::_CreateAndAddFirstLastVisibleDataToObject(
                                                this,
                                                pRegionInfo,
                                                spRegionObject.ptr_);
                    if ( LastVisibleDataToObject >= 0 )
                    {
                      memset(&spszData, 0, sizeof(spszData));
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszData);
                      v10 = pRegionInfo->__vftable;
                      spszData._cchStringData = -1LL;
                      spszData._cchStringDataCapacity = -1LL;
                      if ( v10->GetRegionDataPayload(pRegionInfo, &spszData._pszStringData) >= 0
                        && spszData._pszStringData )
                      {
                        LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(
                                                    this,
                                                    L"Data",
                                                    spszData._pszStringData,
                                                    spRegionObject.ptr_);
                      }
                      spSubRegions.ptr_ = 0LL;
                      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spSubRegions);
                      if ( pRegionInfo->GetSubRegions(pRegionInfo, (IObjectArray **)&spSubRegions) >= 0 )
                        LastVisibleDataToObject = CJsonSerializer::_CreateAndAddRegionsValue(
                                                    this,
                                                    spSubRegions.ptr_,
                                                    spRegionObject.ptr_);
                      if ( LastVisibleDataToObject >= 0 )
                        LastVisibleDataToObject = CJsonSerializer::_AddObjectToArray(
                                                    v11,
                                                    spRegionObject.ptr_,
                                                    pJsonArray);
                      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spSubRegions);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszData);
                    }
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSize);
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOffset);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszRegionId);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRegionObject);
  return (unsigned int)LastVisibleDataToObject;
}
