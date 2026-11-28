/*
 * XREFs of ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18020BA20
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x18020C018 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     McTemplateU0zzz @ 0x1800583B0 (McTemplateU0zzz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x180205144 (-SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z @ 0x18020644C (-SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x18020A8B4 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x18020DD0C (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_AddErrorEventToXml(
        CUploadQueueManager *this,
        const ERROR_QUEUE_ENTRY *pErrorData,
        Windows::Data::Xml::Dom::IXmlDocument *pXmlDocument)
{
  unsigned __int64 v6; // rsi
  wchar_t *pszStringData; // r9
  __int64 v8; // r8
  CJsonSerializer *ptr; // rcx
  HRESULT v10; // eax
  int v11; // eax
  __int64 v12; // r8
  wchar_t *v13; // r9
  CJsonSerializer *v14; // rcx
  int v15; // edi
  wchar_t *v16; // rsi
  _MCGEN_TRACE_CONTEXT *v17; // rcx
  HRESULT hrError; // [rsp+20h] [rbp-60h]
  wchar_t *pszTargetId; // [rsp+28h] [rbp-58h]
  wchar_t *pszTargetIda; // [rsp+28h] [rbp-58h]
  wchar_t *pszTracingData; // [rsp+30h] [rbp-50h]
  wchar_t *pszTracingDataa; // [rsp+30h] [rbp-50h]
  wchar_t **ppszJsonPayload; // [rsp+38h] [rbp-48h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+50h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTimeStamp; // [rsp+68h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B8h] [rbp+38h] BYREF
  _FILETIME v28; // [rsp+C8h] [rbp+48h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  v28 = SystemTimeAsFileTime;
  v6 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  if ( pErrorData->errorType == TemplateLoad )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
    pszStringData = pErrorData->spszUrlOrTemplateId._pszStringData;
    v8 = v6 - pErrorData->ullEnqueueTimestamp;
    ptr = this->_spJsonSerializer.ptr_;
    pszTracingData = pErrorData->spszTracingData._pszStringData;
    v10 = pErrorData->hrError;
    pszTargetId = pErrorData->spszHttpResponseOrTargetId._pszStringData;
    spszJSONPayload._cchStringData = -1LL;
    spszJSONPayload._cchStringDataCapacity = -1LL;
    v11 = CJsonSerializer::SerializeTemplateError(
            ptr,
            v6,
            v8,
            pszStringData,
            v10,
            pszTargetId,
            pszTracingData,
            &spszJSONPayload._pszStringData);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
    v12 = v6 - pErrorData->ullEnqueueTimestamp;
    v13 = pErrorData->spszUrlOrTemplateId._pszStringData;
    v14 = this->_spJsonSerializer.ptr_;
    ppszJsonPayload = (wchar_t **)pErrorData->spParsingErrorItems.ptr_;
    pszTracingDataa = pErrorData->spszTracingData._pszStringData;
    pszTargetIda = pErrorData->spszHttpResponseOrTargetId._pszStringData;
    hrError = pErrorData->hrError;
    spszJSONPayload._cchStringData = -1LL;
    spszJSONPayload._cchStringDataCapacity = -1LL;
    v11 = CJsonSerializer::SerializeError(
            v14,
            v6,
            v12,
            v13,
            hrError,
            pszTargetIda,
            pszTracingDataa,
            (Windows::Data::Json::IJsonObject *)ppszJsonPayload,
            &spszJSONPayload._pszStringData);
  }
  v15 = v11;
  if ( v11 >= 0 )
  {
    memset(&spszTimeStamp, 0, sizeof(spszTimeStamp));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTimeStamp);
    spszTimeStamp._cchStringData = -1LL;
    spszTimeStamp._cchStringDataCapacity = -1LL;
    v15 = LoggerHelpers::ULONGLONGToPWSTR(v6, &spszTimeStamp._pszStringData);
    if ( v15 >= 0 )
    {
      v16 = spszJSONPayload._pszStringData;
      v15 = XMLSerializer::AddEvent(
              pXmlDocument,
              pErrorData->spszImpressionGUID._pszStringData,
              spszTimeStamp._pszStringData,
              spszJSONPayload._pszStringData,
              Default);
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzz(
          v17,
          &ConnectedSearch_UploadEventDequeued,
          pErrorData->spszImpressionGUID._pszStringData,
          spszTimeStamp._pszStringData,
          v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTimeStamp);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  return (unsigned int)v15;
}
