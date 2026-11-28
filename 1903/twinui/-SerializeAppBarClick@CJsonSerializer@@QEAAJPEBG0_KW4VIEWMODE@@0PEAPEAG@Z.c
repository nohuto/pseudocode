/*
 * XREFs of ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x1801C1E9C
 * Callers:
 *     _lambda_26e9ee9ec44d4ff42a7e8396690cb2cb_::operator() @ 0x1801A9580 (_lambda_26e9ee9ec44d4ff42a7e8396690cb2cb_--operator().c)
 *     _lambda_a3f689a289e3b6ade74475f61531aefa_::operator() @ 0x1801AA160 (_lambda_a3f689a289e3b6ade74475f61531aefa_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C1770 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801C47B4 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4910 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4BE8 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJson.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C53D0 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C55B0 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAppBarClick(
        CJsonSerializer *this,
        const wchar_t *pszTelemetryId,
        const wchar_t *pszCommandId,
        unsigned __int64 ullTimestamp,
        VIEWMODE viewMode,
        wchar_t *pszScenario,
        wchar_t **ppszJsonPayload)
{
  int BasePropertiesWithNameTSAndViewmode; // ebx
  CJsonSerializer *v12; // rcx
  CJsonSerializer *v13; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+38h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+40h] [rbp-38h] BYREF

  spEventObject.ptr_ = 0LL;
  v17.hstr_ = 0LL;
  *ppszJsonPayload = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v17,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  BasePropertiesWithNameTSAndViewmode = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                                          v17.hstr_,
                                          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spEventObject);
  if ( BasePropertiesWithNameTSAndViewmode >= 0 )
  {
    BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_CreateAndSetStringValue(
                                            this,
                                            L"T",
                                            L"CI.AppEvent",
                                            spEventObject.ptr_);
    if ( BasePropertiesWithNameTSAndViewmode >= 0 )
    {
      BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_SetTelemetryId(this, pszTelemetryId, spEventObject.ptr_);
      if ( BasePropertiesWithNameTSAndViewmode >= 0 )
      {
        spPropertiesObject.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropertiesObject);
        BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_CreateBasePropertiesWithNameTSAndViewmode(
                                                this,
                                                pszCommandId,
                                                ullTimestamp,
                                                viewMode,
                                                &spPropertiesObject.ptr_);
        if ( BasePropertiesWithNameTSAndViewmode >= 0 )
        {
          BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_CreateAndSetStringValue(
                                                  this,
                                                  L"Scenario",
                                                  pszScenario,
                                                  spPropertiesObject.ptr_);
          if ( BasePropertiesWithNameTSAndViewmode >= 0 )
          {
            BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_CreateAndSetObjectValue(
                                                    v12,
                                                    L"Properties",
                                                    spPropertiesObject.ptr_,
                                                    spEventObject.ptr_);
            if ( BasePropertiesWithNameTSAndViewmode >= 0 )
            {
              BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_StringifyObject(
                                                      v13,
                                                      spEventObject.ptr_,
                                                      ppszJsonPayload);
              if ( BasePropertiesWithNameTSAndViewmode >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                McTemplateU0z(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &ConnectedSearch_LogAppBarClickJSONPayload,
                  (const _GUID *)*ppszJsonPayload);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropertiesObject);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventObject);
  return (unsigned int)BasePropertiesWithNameTSAndViewmode;
}
