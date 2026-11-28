/*
 * XREFs of ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x1802046F8
 * Callers:
 *     _lambda_13d8ceb4b9eafa36a509c054cbdbf810_::operator() @ 0x1801EE430 (_lambda_13d8ceb4b9eafa36a509c054cbdbf810_--operator().c)
 *     _lambda_c9ce3e2dcc121b987b961aed7528f38a_::operator() @ 0x1801EF890 (_lambda_c9ce3e2dcc121b987b961aed7528f38a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180204004 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x180206FA8 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180207050 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180207314 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJson.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180207B4C (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x180207D20 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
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
  _MCGEN_TRACE_CONTEXT *v14; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+38h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+40h] [rbp-38h] BYREF

  spEventObject.ptr_ = 0LL;
  v18.hstr_ = 0LL;
  *ppszJsonPayload = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v18,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  BasePropertiesWithNameTSAndViewmode = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                                          v18.hstr_,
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropertiesObject);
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
              if ( BasePropertiesWithNameTSAndViewmode >= 0
                && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              {
                McTemplateU0z(v14, &ConnectedSearch_LogAppBarClickJSONPayload, *ppszJsonPayload);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropertiesObject);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventObject);
  return (unsigned int)BasePropertiesWithNameTSAndViewmode;
}
