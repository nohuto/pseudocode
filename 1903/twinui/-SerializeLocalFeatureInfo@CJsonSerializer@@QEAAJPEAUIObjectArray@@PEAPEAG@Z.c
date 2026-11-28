/*
 * XREFs of ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x1801C2B54
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x1801A8F80 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C1770 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C18F0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C40E4 (-StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1801C41F4 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801C47B4 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4860 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4910 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z @ 0x1801C6388 (-GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z.c)
 *     ?GetDataSourceIdFromLocalType@@YAIW4UI_LOCAL_RESULT_TYPE@@@Z @ 0x18042A930 (-GetDataSourceIdFromLocalType@@YAIW4UI_LOCAL_RESULT_TYPE@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeLocalFeatureInfo(
        CJsonSerializer *this,
        IObjectArray *pLocalRankerGroups,
        wchar_t **ppszJsonPayload)
{
  CJsonSerializer *v6; // rcx
  int EmptyJsonArray; // ebx
  CJsonSerializer *v8; // rcx
  unsigned int v9; // edi
  CJsonSerializer *v10; // rcx
  ILocalRankerGroup *ptr; // rbx
  long double DataSourceIdFromLocalType; // xmm2_8
  CJsonSerializer *v13; // rcx
  CJsonSerializer *v14; // rcx
  CJsonSerializer *v15; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spGroupObject; // [rsp+30h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+38h] [rbp-21h] BYREF
  UI_LOCAL_RESULT_TYPE type; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<ILocalRankerGroup> spGroup; // [rsp+48h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray> spDSArray; // [rsp+50h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray> spOuterArray; // [rsp+58h] [rbp-1h] BYREF
  unsigned int cGroups; // [rsp+60h] [rbp+7h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszGroupName; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING__ *activatableClassId; // [rsp+80h] [rbp+27h]

  *ppszJsonPayload = 0LL;
  spOuterArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOuterArray);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v6, &spOuterArray.ptr_);
  if ( EmptyJsonArray >= 0 )
  {
    spEventObject.ptr_ = 0LL;
    activatableClassId = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&spszGroupName,
      RuntimeClass_Windows_Data_Json_JsonObject,
      0x1Du,
      0x1Cu);
    EmptyJsonArray = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                       activatableClassId,
                       (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spEventObject);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"D.LocalContents", spEventObject.ptr_);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"AppNS", L"Charm.Local", spEventObject.ptr_);
        if ( EmptyJsonArray >= 0 )
        {
          spDSArray.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDSArray);
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v8, &spDSArray.ptr_);
          if ( EmptyJsonArray >= 0 )
          {
            v9 = 0;
            EmptyJsonArray = pLocalRankerGroups->GetCount(pLocalRankerGroups, &cGroups);
            if ( EmptyJsonArray >= 0 )
            {
              do
              {
                if ( v9 >= cGroups )
                  break;
                spGroup.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGroup);
                EmptyJsonArray = pLocalRankerGroups->GetAt(
                                   pLocalRankerGroups,
                                   v9,
                                   &GUID_d7861d14_42f7_41f5_8068_bc5d23fc6415,
                                   (void **)&spGroup);
                if ( EmptyJsonArray >= 0 )
                {
                  EmptyJsonArray = spGroup.ptr_->GetItemType(spGroup.ptr_, &type);
                  if ( EmptyJsonArray >= 0 )
                  {
                    spGroupObject.ptr_ = 0LL;
                    ptr = spGroup.ptr_;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGroupObject);
                    EmptyJsonArray = ptr->GetSerializedFeatureInfo(ptr, &spGroupObject.ptr_);
                    if ( EmptyJsonArray >= 0 )
                    {
                      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(
                                         this,
                                         L"T",
                                         L"D.Item",
                                         spGroupObject.ptr_);
                      if ( EmptyJsonArray >= 0 )
                      {
                        DataSourceIdFromLocalType = (double)(int)GetDataSourceIdFromLocalType(type);
                        EmptyJsonArray = CJsonSerializer::_CreateAndSetNumberValue(
                                           this,
                                           L"K",
                                           DataSourceIdFromLocalType,
                                           spGroupObject.ptr_);
                        if ( EmptyJsonArray >= 0 )
                        {
                          memset(&spszGroupName, 0, sizeof(spszGroupName));
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszGroupName);
                          spszGroupName._cchStringData = -1LL;
                          spszGroupName._cchStringDataCapacity = -1LL;
                          EmptyJsonArray = LoggerHelpers::GetGroupNameFromLocalType(type, &spszGroupName._pszStringData);
                          if ( EmptyJsonArray >= 0 )
                          {
                            EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(
                                               this,
                                               L"N",
                                               spszGroupName._pszStringData,
                                               spGroupObject.ptr_);
                            if ( EmptyJsonArray >= 0 )
                              EmptyJsonArray = CJsonSerializer::_AddObjectToArray(
                                                 v13,
                                                 spGroupObject.ptr_,
                                                 spDSArray.ptr_);
                          }
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszGroupName);
                        }
                      }
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGroupObject);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGroup);
                ++v9;
              }
              while ( EmptyJsonArray >= 0 );
              if ( EmptyJsonArray >= 0 )
                EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(
                                   v10,
                                   L"DS",
                                   (Windows::Data::Json::IJsonObject *)spDSArray.ptr_,
                                   spEventObject.ptr_);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDSArray);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v14, spEventObject.ptr_, spOuterArray.ptr_);
            if ( EmptyJsonArray >= 0 )
              EmptyJsonArray = CJsonSerializer::StringifyJsonArray(v15, spOuterArray.ptr_, ppszJsonPayload);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventObject);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOuterArray);
  return (unsigned int)EmptyJsonArray;
}
