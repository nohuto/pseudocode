/*
 * XREFs of ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z @ 0x1801C2E54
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
 */

__int64 __fastcall CJsonSerializer::SerializeLocalWeightInfo(
        CJsonSerializer *this,
        IObjectArray *pLocalWeightGroups,
        long double dblThreshold,
        wchar_t **ppszJsonPayload)
{
  CJsonSerializer *v7; // rcx
  int EmptyJsonArray; // ebx
  unsigned int v9; // edi
  CJsonSerializer *v10; // rcx
  Windows::Data::Json::IJsonArray *ptr; // rbx
  Windows::Data::Json::IJsonArray *v12; // rbx
  CJsonSerializer *v13; // rcx
  CJsonSerializer *v14; // rcx
  Microsoft::WRL::ComPtr<ILocalWeightGroup> spLocalWeightGroup; // [rsp+38h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray> spOuterArray; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spData; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> cWeightGroups; // [rsp+50h] [rbp-11h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszNodeName; // [rsp+58h] [rbp-9h] BYREF
  __int64 v21; // [rsp+70h] [rbp+Fh]
  HSTRING__ *activatableClassId; // [rsp+78h] [rbp+17h]

  *ppszJsonPayload = 0LL;
  spData.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spData);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v7, (Windows::Data::Json::IJsonArray **)&spData);
  if ( EmptyJsonArray >= 0 )
  {
    spLocalWeightGroup.ptr_ = 0LL;
    activatableClassId = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&spszNodeName._cchStringData,
      RuntimeClass_Windows_Data_Json_JsonObject,
      0x1Du,
      0x1Cu);
    EmptyJsonArray = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                       activatableClassId,
                       (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spLocalWeightGroup);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(
                         this,
                         L"T",
                         L"D.LocalContents",
                         (Windows::Data::Json::IJsonObject *)spLocalWeightGroup.ptr_);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(
                           this,
                           L"Service",
                           L"Bing",
                           (Windows::Data::Json::IJsonObject *)spLocalWeightGroup.ptr_);
        if ( EmptyJsonArray >= 0 )
        {
          EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(
                             this,
                             L"Scenario",
                             L"LocalContentRanking",
                             (Windows::Data::Json::IJsonObject *)spLocalWeightGroup.ptr_);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CJsonSerializer::_CreateAndSetNumberValue(
                               this,
                               L"SizeThreshold",
                               dblThreshold,
                               (Windows::Data::Json::IJsonObject *)spLocalWeightGroup.ptr_);
            if ( EmptyJsonArray >= 0 )
            {
              v9 = 0;
              EmptyJsonArray = pLocalWeightGroups->GetCount(pLocalWeightGroups, (unsigned int *)&spszNodeName);
              if ( EmptyJsonArray >= 0 )
              {
                do
                {
                  if ( v9 >= LODWORD(spszNodeName._pszStringData) )
                    break;
                  spOuterArray.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOuterArray);
                  EmptyJsonArray = pLocalWeightGroups->GetAt(
                                     pLocalWeightGroups,
                                     v9,
                                     &GUID_bfd28008_b2a5_48bb_b0dc_a54de4d003e0,
                                     (void **)&spOuterArray);
                  if ( EmptyJsonArray >= 0 )
                  {
                    spszNodeName._cchStringData = 0LL;
                    spszNodeName._cchStringDataCapacity = 0LL;
                    v21 = 0LL;
                    ptr = spOuterArray.ptr_;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszNodeName._cchStringData);
                    spszNodeName._cchStringDataCapacity = -1LL;
                    v21 = -1LL;
                    EmptyJsonArray = ((__int64 (__fastcall *)(Windows::Data::Json::IJsonArray *, unsigned __int64 *))ptr->GetIids)(
                                       ptr,
                                       &spszNodeName._cchStringData);
                    if ( EmptyJsonArray >= 0 )
                    {
                      cWeightGroups.ptr_ = 0LL;
                      v12 = spOuterArray.ptr_;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cWeightGroups);
                      EmptyJsonArray = v12->GetRuntimeClassName(v12, (HSTRING__ **)&cWeightGroups);
                      if ( EmptyJsonArray >= 0 )
                        EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(
                                           v13,
                                           (const wchar_t *)spszNodeName._cchStringData,
                                           (Windows::Data::Json::IJsonObject *)cWeightGroups.ptr_,
                                           (Windows::Data::Json::IJsonObject *)spLocalWeightGroup.ptr_);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cWeightGroups);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszNodeName._cchStringData);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOuterArray);
                  ++v9;
                }
                while ( EmptyJsonArray >= 0 );
                if ( EmptyJsonArray >= 0 )
                {
                  EmptyJsonArray = CJsonSerializer::_AddObjectToArray(
                                     v10,
                                     (Windows::Data::Json::IJsonObject *)spLocalWeightGroup.ptr_,
                                     (Windows::Data::Json::IJsonArray *)spData.ptr_);
                  if ( EmptyJsonArray >= 0 )
                    EmptyJsonArray = CJsonSerializer::StringifyJsonArray(
                                       v14,
                                       (Windows::Data::Json::IJsonArray *)spData.ptr_,
                                       ppszJsonPayload);
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLocalWeightGroup);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spData);
  return (unsigned int)EmptyJsonArray;
}
