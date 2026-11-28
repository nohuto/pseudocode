/*
 * XREFs of ?SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C2944
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801C8B60 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C1770 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801C47B4 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4860 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4910 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C55B0 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeError(
        CJsonSerializer *this,
        __int64 ullTimestamp,
        __int64 ullTimestampDelay,
        const wchar_t *pszUrl,
        HRESULT hrError,
        wchar_t *pszHttpResponse,
        wchar_t *pszTracingData,
        Windows::Data::Json::IJsonObject *pJsonArray,
        wchar_t **ppszJsonPayload)
{
  int v13; // ebx
  double v14; // xmm2_8
  double v15; // xmm2_8
  CJsonSerializer *v16; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+20h] [rbp-48h] BYREF
  wchar_t *pszValue; // [rsp+28h] [rbp-40h]
  wchar_t *v20; // [rsp+30h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v21; // [rsp+38h] [rbp-30h] BYREF

  v20 = pszHttpResponse;
  pszValue = pszTracingData;
  *ppszJsonPayload = 0LL;
  spEventObject.ptr_ = 0LL;
  v21.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v21,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v13 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v21.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spEventObject);
  if ( v13 >= 0 )
  {
    v13 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.Error", spEventObject.ptr_);
    if ( v13 >= 0 )
    {
      v13 = CJsonSerializer::_CreateAndSetStringValue(this, L"URL", pszUrl, spEventObject.ptr_);
      if ( v13 >= 0 )
      {
        v13 = CJsonSerializer::_CreateAndSetNumberValue(this, L"EN", (double)hrError, spEventObject.ptr_);
        if ( v13 >= 0 )
        {
          v13 = CJsonSerializer::_CreateAndSetStringValue(this, L"TraceID", pszValue, spEventObject.ptr_);
          if ( v13 >= 0 )
          {
            v13 = CJsonSerializer::_CreateAndSetStringValue(this, L"HBT", v20, spEventObject.ptr_);
            if ( v13 >= 0 )
            {
              v14 = (double)(int)ullTimestamp;
              if ( ullTimestamp < 0 )
                v14 = v14 + 1.844674407370955e19;
              v13 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v14, spEventObject.ptr_);
              if ( v13 >= 0 )
              {
                v15 = (double)(int)ullTimestampDelay;
                if ( ullTimestampDelay < 0 )
                  v15 = v15 + 1.844674407370955e19;
                v13 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TSD", v15, spEventObject.ptr_);
                if ( v13 >= 0 )
                {
                  if ( pJsonArray )
                    v13 = CJsonSerializer::_CreateAndSetObjectValue(
                            v16,
                            L"ErrorResults",
                            pJsonArray,
                            spEventObject.ptr_);
                  if ( v13 >= 0 )
                  {
                    v13 = CJsonSerializer::_StringifyObject(v16, spEventObject.ptr_, ppszJsonPayload);
                    if ( v13 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                      McTemplateU0z(
                        &MICROSOFT_TWINUI_PUBLISHER_Context,
                        &ConnectedSearch_LogHttpErrorJSONPayload,
                        (const _GUID *)*ppszJsonPayload);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventObject);
  return (unsigned int)v13;
}
