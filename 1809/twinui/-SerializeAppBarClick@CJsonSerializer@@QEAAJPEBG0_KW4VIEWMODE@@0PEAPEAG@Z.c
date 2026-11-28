/*
 * XREFs of ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x1801A2E6C
 * Callers:
 *     _lambda_26e9ee9ec44d4ff42a7e8396690cb2cb_::operator() @ 0x18018A7B4 (_lambda_26e9ee9ec44d4ff42a7e8396690cb2cb_--operator().c)
 *     _lambda_a3f689a289e3b6ade74475f61531aefa_::operator() @ 0x18018B394 (_lambda_a3f689a289e3b6ade74475f61531aefa_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x18000A56C (McTemplateU0z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A273C (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801A570C (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801A5868 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801A5B40 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJson.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801A6374 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801A6554 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAppBarClick(
        CJsonSerializer *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned __int16 **a7)
{
  int v11; // ebx
  CJsonSerializer *v12; // rcx
  CJsonSerializer *v13; // rcx
  __int64 v14; // rcx
  struct Windows::Data::Json::IJsonObject *v16; // [rsp+30h] [rbp-48h] BYREF
  struct Windows::Data::Json::IJsonObject *v17; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  __int64 v19; // [rsp+58h] [rbp-20h]

  v16 = 0LL;
  v19 = 0LL;
  *a7 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v19,
          (__int64 *)&v16);
  if ( v11 >= 0 )
  {
    v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"T", L"CI.AppEvent", v16);
    if ( v11 >= 0 )
    {
      v11 = CJsonSerializer::_SetTelemetryId(a1, a2, v16);
      if ( v11 >= 0 )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        v11 = CJsonSerializer::_CreateBasePropertiesWithNameTSAndViewmode(a1, a3, a4, a5, &v17);
        if ( v11 >= 0 )
        {
          v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Scenario", a6, v17);
          if ( v11 >= 0 )
          {
            v11 = CJsonSerializer::_CreateAndSetObjectValue(v12, L"Properties", v17, v16);
            if ( v11 >= 0 )
            {
              v11 = CJsonSerializer::_StringifyObject(v13, v16, a7);
              if ( v11 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0z(v14, (__int64)&ConnectedSearch_LogAppBarClickJSONPayload, *a7);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v11;
}
