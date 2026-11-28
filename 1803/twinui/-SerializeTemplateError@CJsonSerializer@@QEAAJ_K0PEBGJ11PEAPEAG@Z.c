/*
 * XREFs of ?SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z @ 0x18015082C
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180155530 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 * Callees:
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014E3E4 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18015138C (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180151438 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180151F08 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801520DC (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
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
  __int64 v16; // rcx
  struct Windows::Data::Json::IJsonObject *v18; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 *v19; // [rsp+28h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+48h] [rbp-20h]

  v19 = a7;
  *a8 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v12 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v21,
          (__int64 *)&v18);
  if ( v12 >= 0 )
  {
    v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.TemplateError", v18);
    if ( v12 >= 0 )
    {
      v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"Template", a4, v18);
      if ( v12 >= 0 )
      {
        v12 = CJsonSerializer::_CreateAndSetNumberValue(this, L"EN", (double)a5, v18);
        if ( v12 >= 0 )
        {
          v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"TraceID", v19, v18);
          if ( v12 >= 0 )
          {
            v12 = CJsonSerializer::_SetTelemetryId(this, a6, v18);
            if ( v12 >= 0 )
            {
              v13 = (double)(int)a2;
              if ( a2 < 0 )
                v13 = v13 + 1.844674407370955e19;
              v12 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v13, v18);
              if ( v12 >= 0 )
              {
                v14 = (double)(int)a3;
                if ( a3 < 0 )
                  v14 = v14 + 1.844674407370955e19;
                v12 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TSD", v14, v18);
                if ( v12 >= 0 )
                {
                  v12 = CJsonSerializer::_StringifyObject(v15, v18, a8);
                  if ( v12 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McTemplateU0z(v16, (__int64)&ConnectedSearch_LogHttpErrorJSONPayload, *a8);
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v12;
}
