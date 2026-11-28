/*
 * XREFs of ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C5104
 * Callers:
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C4EAC (-_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C1770 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C18F0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1801C41F4 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801C47B4 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4910 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AEAAJPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C4FE8 (-_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AEAAJPEAUISuggestionLayoutItem@@PEAU.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C53D0 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x1801C61B8 (-GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z.c)
 *     ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x1801C6C90 (-GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801C6E6C (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 */

__int64 __fastcall CJsonSerializer::_SerializeAndAddItemLayoutUrlToArray(
        CJsonSerializer *this,
        const wchar_t *pszUILanguage,
        ISuggestionLayoutItem *pLayoutItem,
        Windows::Data::Json::IJsonArray *pJsonArray)
{
  int TelemetryIdFromSuggestionItem; // ebx
  int ptr; // esi
  int SettingDataFromSuggestionItem; // eax
  CJsonSerializer *v11; // rcx
  CJsonSerializer *v12; // rcx
  CJsonSerializer *v13; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spUrlObject; // [rsp+20h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray> spTemplateArray; // [rsp+28h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IItem> spItem; // [rsp+30h] [rbp-49h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFriendlyName; // [rsp+38h] [rbp-41h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+50h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTelemetryId; // [rsp+68h] [rbp-11h] BYREF
  HSTRING__ *activatableClassId; // [rsp+80h] [rbp+7h]

  spUrlObject.ptr_ = 0LL;
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&spszTelemetryId,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  TelemetryIdFromSuggestionItem = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                                    activatableClassId,
                                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spUrlObject);
  if ( TelemetryIdFromSuggestionItem >= 0 )
  {
    TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(
                                      this,
                                      (wchar_t *)L"T",
                                      (wchar_t *)L"L.Url",
                                      spUrlObject.ptr_);
    if ( TelemetryIdFromSuggestionItem >= 0 )
    {
      spItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
      TelemetryIdFromSuggestionItem = pLayoutItem->GetItem(pLayoutItem, (IItem **)&spItem);
      if ( TelemetryIdFromSuggestionItem >= 0 )
      {
        memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
        spszTelemetryId._cchStringData = -1LL;
        spszTelemetryId._cchStringDataCapacity = -1LL;
        TelemetryIdFromSuggestionItem = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                                          pszUILanguage,
                                          spItem.ptr_,
                                          &spszTelemetryId._pszStringData,
                                          (LoggerHelpers::SuggestionType *)&spTemplateArray);
        if ( TelemetryIdFromSuggestionItem >= 0 )
        {
          TelemetryIdFromSuggestionItem = CJsonSerializer::_SetTelemetryId(
                                            this,
                                            spszTelemetryId._pszStringData,
                                            spUrlObject.ptr_);
          if ( TelemetryIdFromSuggestionItem >= 0 )
          {
            ptr = (int)spTemplateArray.ptr_;
            if ( ((LODWORD(spTemplateArray.ptr_) - 2) & 0xFFFFFFFD) == 0 )
            {
              memset(&spszAppId, 0, sizeof(spszAppId));
              memset(&spszFriendlyName, 0, sizeof(spszFriendlyName));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyName);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
              spszFriendlyName._cchStringData = -1LL;
              spszFriendlyName._cchStringDataCapacity = -1LL;
              spszAppId._cchStringData = -1LL;
              spszAppId._cchStringDataCapacity = -1LL;
              if ( ptr == 4 )
                SettingDataFromSuggestionItem = LoggerHelpers::GetSettingDataFromSuggestionItem(
                                                  spItem.ptr_,
                                                  &spszAppId._pszStringData,
                                                  &spszFriendlyName._pszStringData);
              else
                SettingDataFromSuggestionItem = LoggerHelpers::GetAppDataFromSuggestionItem(
                                                  spItem.ptr_,
                                                  &spszAppId._pszStringData,
                                                  &spszFriendlyName._pszStringData);
              TelemetryIdFromSuggestionItem = SettingDataFromSuggestionItem;
              if ( SettingDataFromSuggestionItem >= 0 )
              {
                TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(
                                                  this,
                                                  (wchar_t *)L"AppId",
                                                  spszAppId._pszStringData,
                                                  spUrlObject.ptr_);
                if ( TelemetryIdFromSuggestionItem >= 0 )
                  TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(
                                                    this,
                                                    (wchar_t *)L"AppName",
                                                    spszFriendlyName._pszStringData,
                                                    spUrlObject.ptr_);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyName);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
            }
            if ( TelemetryIdFromSuggestionItem >= 0 )
            {
              spTemplateArray.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTemplateArray);
              TelemetryIdFromSuggestionItem = CJsonSerializer::GetEmptyJsonArray(v11, &spTemplateArray.ptr_);
              if ( TelemetryIdFromSuggestionItem >= 0 )
              {
                TelemetryIdFromSuggestionItem = CJsonSerializer::_SerializeAndAddItemLayoutTemplateToArray(
                                                  this,
                                                  pLayoutItem,
                                                  spTemplateArray.ptr_);
                if ( TelemetryIdFromSuggestionItem >= 0 )
                  TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetObjectValue(
                                                    v12,
                                                    (wchar_t *)L"L",
                                                    (Windows::Data::Json::IJsonObject *)spTemplateArray.ptr_,
                                                    spUrlObject.ptr_);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTemplateArray);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
      if ( TelemetryIdFromSuggestionItem >= 0 )
        TelemetryIdFromSuggestionItem = CJsonSerializer::_AddObjectToArray(v13, spUrlObject.ptr_, pJsonArray);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUrlObject);
  return (unsigned int)TelemetryIdFromSuggestionItem;
}
