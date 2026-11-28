/*
 * XREFs of ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x1801C37D0
 * Callers:
 *     _lambda_7493f8505f29850c4eea9ecdfeb5c183_::operator() @ 0x1801A9D44 (_lambda_7493f8505f29850c4eea9ecdfeb5c183_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C1770 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801C47B4 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4860 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4910 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C55B0 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeSuggestionClick(
        CJsonSerializer *this,
        const wchar_t *pszQSCode,
        const wchar_t *pszPartialQuery,
        int uClickedItemPosition,
        unsigned int uNumSuggestions,
        unsigned int uMaxQueryLengthWithSuggestion,
        wchar_t *pszSKParam,
        wchar_t *pszSQMMachineID,
        wchar_t *pszSQMUserID,
        wchar_t *pszConversationId,
        wchar_t **ppszJsonPayload)
{
  int v15; // ebx
  CJsonSerializer *v16; // rcx
  CJsonSerializer *v17; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+28h] [rbp-50h] BYREF
  wchar_t *v21; // [rsp+30h] [rbp-48h]
  wchar_t *v22; // [rsp+38h] [rbp-40h]
  wchar_t *v23; // [rsp+40h] [rbp-38h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSCData; // [rsp+48h] [rbp-30h] BYREF
  HSTRING__ *activatableClassId; // [rsp+60h] [rbp-18h]

  v21 = pszSQMMachineID;
  v22 = pszSQMUserID;
  v23 = pszConversationId;
  *ppszJsonPayload = 0LL;
  spEventObject.ptr_ = 0LL;
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&spszSCData,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          activatableClassId,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spEventObject);
  if ( v15 >= 0 )
  {
    v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"RequestType", L"ResultType", spEventObject.ptr_);
    if ( v15 >= 0 )
    {
      spPropertiesObject.ptr_ = 0LL;
      activatableClassId = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        (Microsoft::WRL::Wrappers::HStringReference *)&spszSCData,
        RuntimeClass_Windows_Data_Json_JsonObject,
        0x1Du,
        0x1Cu);
      v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
              activatableClassId,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spPropertiesObject);
      if ( v15 >= 0 )
      {
        v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"QS", pszQSCode, spPropertiesObject.ptr_);
        if ( v15 >= 0 )
        {
          v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"PQ", pszPartialQuery, spPropertiesObject.ptr_);
          if ( v15 >= 0 )
          {
            memset(&spszSCData, 0, sizeof(spszSCData));
            v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    &spszSCData,
                    (wchar_t *)L"%d-%d",
                    uNumSuggestions,
                    uMaxQueryLengthWithSuggestion);
            if ( v15 >= 0 )
            {
              v15 = CJsonSerializer::_CreateAndSetStringValue(
                      this,
                      L"SC",
                      spszSCData._pszStringData,
                      spPropertiesObject.ptr_);
              if ( v15 >= 0 )
              {
                v15 = CJsonSerializer::_CreateAndSetNumberValue(
                        this,
                        L"SP",
                        (double)uClickedItemPosition,
                        spPropertiesObject.ptr_);
                if ( v15 >= 0 )
                {
                  v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"SK", pszSKParam, spPropertiesObject.ptr_);
                  if ( v15 >= 0 )
                  {
                    v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"SQMM", v21, spPropertiesObject.ptr_);
                    if ( v15 >= 0 )
                    {
                      v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"SQMU", v22, spPropertiesObject.ptr_);
                      if ( v15 >= 0 )
                      {
                        v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"CVID", v23, spPropertiesObject.ptr_);
                        if ( v15 >= 0 )
                        {
                          v15 = CJsonSerializer::_CreateAndSetObjectValue(
                                  v16,
                                  L"RequestProperties",
                                  spPropertiesObject.ptr_,
                                  spEventObject.ptr_);
                          if ( v15 >= 0 )
                          {
                            v15 = CJsonSerializer::_StringifyObject(v17, spEventObject.ptr_, ppszJsonPayload);
                            if ( v15 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                              McTemplateU0z(
                                &MICROSOFT_TWINUI_PUBLISHER_Context,
                                &ConnectedSearch_LogLocalSuggestionJSONPayload,
                                (const _GUID *)*ppszJsonPayload);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSCData);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropertiesObject);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventObject);
  return (unsigned int)v15;
}
