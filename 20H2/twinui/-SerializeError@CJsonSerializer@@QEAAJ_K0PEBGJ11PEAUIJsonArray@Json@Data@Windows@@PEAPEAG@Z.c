/*
 * XREFs of ?SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1801A4144
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801AA430 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18014B220 (McTemplateU0z_EventWriteTransfer.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A2EEC (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801A6138 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801A61E4 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801A6298 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801A6F80 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeError(
        CJsonSerializer *this,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 *a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        struct Windows::Data::Json::IJsonArray *a8,
        unsigned __int16 **a9)
{
  int v13; // ebx
  double v14; // xmm2_8
  double v15; // xmm2_8
  CJsonSerializer *v16; // rcx
  struct Windows::Data::Json::IJsonObject *v18; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 *v19; // [rsp+28h] [rbp-40h]
  unsigned __int16 *v20; // [rsp+30h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-30h] BYREF
  __int64 v22; // [rsp+50h] [rbp-18h]

  v20 = a6;
  v19 = a7;
  *a9 = 0LL;
  v18 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v13 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v22,
          (__int64 *)&v18);
  if ( v13 >= 0 )
  {
    v13 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.Error", v18);
    if ( v13 >= 0 )
    {
      v13 = CJsonSerializer::_CreateAndSetStringValue(this, L"URL", a4, v18);
      if ( v13 >= 0 )
      {
        v13 = CJsonSerializer::_CreateAndSetNumberValue(this, L"EN", (double)a5, v18);
        if ( v13 >= 0 )
        {
          v13 = CJsonSerializer::_CreateAndSetStringValue(this, L"TraceID", v19, v18);
          if ( v13 >= 0 )
          {
            v13 = CJsonSerializer::_CreateAndSetStringValue(this, L"HBT", v20, v18);
            if ( v13 >= 0 )
            {
              v14 = a2 < 0
                  ? (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1))
                  + (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1))
                  : (double)(int)a2;
              v13 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v14, v18);
              if ( v13 >= 0 )
              {
                v15 = a3 < 0
                    ? (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1))
                    + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1))
                    : (double)(int)a3;
                v13 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TSD", v15, v18);
                if ( v13 >= 0 )
                {
                  if ( a8 )
                    v13 = CJsonSerializer::_CreateAndSetObjectValue(v16, L"ErrorResults", a8, v18);
                  if ( v13 >= 0 )
                  {
                    v13 = CJsonSerializer::_StringifyObject(v16, v18, a9);
                    if ( v13 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      McTemplateU0z_EventWriteTransfer(
                        &MICROSOFT_TWINUI_PUBLISHER_Context,
                        &ConnectedSearch_LogHttpErrorJSONPayload,
                        *a9);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v13;
}
