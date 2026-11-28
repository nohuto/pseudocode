/*
 * XREFs of ?SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z @ 0x1801C2798
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801C7650 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C0258 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C3350 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C3400 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C3EC0 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C40A0 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeTemplateError(
        CJsonSerializer *this,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 *a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 **a8)
{
  int v12; // ebx
  double v13; // xmm2_8
  double v14; // xmm2_8
  CJsonSerializer *v15; // rcx
  struct Windows::Data::Json::IJsonObject *v17; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 *v18; // [rsp+28h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h]

  v18 = a7;
  *a8 = 0LL;
  v17 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v12 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v20,
          (__int64 *)&v17);
  if ( v12 >= 0 )
  {
    v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.TemplateError", v17);
    if ( v12 >= 0 )
    {
      v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"Template", a4, v17);
      if ( v12 >= 0 )
      {
        v12 = CJsonSerializer::_CreateAndSetNumberValue(this, L"EN", (double)a5, v17);
        if ( v12 >= 0 )
        {
          v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"TraceID", v18, v17);
          if ( v12 >= 0 )
          {
            v12 = CJsonSerializer::_SetTelemetryId(this, a6, v17);
            if ( v12 >= 0 )
            {
              v13 = (double)(int)a2;
              if ( a2 < 0 )
                v13 = v13 + 1.844674407370955e19;
              v12 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v13, v17);
              if ( v12 >= 0 )
              {
                v14 = (double)(int)a3;
                if ( a3 < 0 )
                  v14 = v14 + 1.844674407370955e19;
                v12 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TSD", v14, v17);
                if ( v12 >= 0 )
                {
                  v12 = CJsonSerializer::_StringifyObject(v15, v17, a8);
                  if ( v12 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McTemplateU0z(
                      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
                      (__int64)&ConnectedSearch_LogHttpErrorJSONPayload,
                      *a8);
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v12;
}
