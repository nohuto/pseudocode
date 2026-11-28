/*
 * XREFs of ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801C8B60
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C9174 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C2944 (-SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z @ 0x1801C3CA8 (-SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x1801C7964 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     McTemplateU0zzz @ 0x1801CA03C (McTemplateU0zzz.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x1801CB1B0 (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_AddErrorEventToXml(
        CUploadQueueManager *this,
        const ERROR_QUEUE_ENTRY *pErrorData,
        Windows::Data::Xml::Dom::IXmlDocument *pXmlDocument)
{
  ConnectedSearchErrorType errorType; // ebx
  unsigned __int64 v7; // r14
  wchar_t *pszStringData; // r9
  __int64 v9; // r8
  int v10; // eax
  int v11; // ebx
  wchar_t *v12; // rsi
  const _EVENT_DESCRIPTOR *v13; // rdx
  _MCGEN_TRACE_CONTEXT *v14; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+50h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTimeStamp; // [rsp+68h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B8h] [rbp+38h] BYREF
  _FILETIME v19; // [rsp+C8h] [rbp+48h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  errorType = pErrorData->errorType;
  v19 = SystemTimeAsFileTime;
  v7 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  pszStringData = pErrorData->spszUrlOrTemplateId._pszStringData;
  v9 = v7 - pErrorData->ullEnqueueTimestamp;
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  if ( errorType == TemplateLoad )
    v10 = CJsonSerializer::SerializeTemplateError(
            this->_spJsonSerializer.ptr_,
            v7,
            v9,
            pszStringData,
            pErrorData->hrError,
            pErrorData->spszHttpResponseOrTargetId._pszStringData,
            pErrorData->spszTracingData._pszStringData,
            &spszJSONPayload._pszStringData);
  else
    v10 = CJsonSerializer::SerializeError(
            this->_spJsonSerializer.ptr_,
            v7,
            v9,
            pszStringData,
            pErrorData->hrError,
            pErrorData->spszHttpResponseOrTargetId._pszStringData,
            pErrorData->spszTracingData._pszStringData,
            (Windows::Data::Json::IJsonObject *)pErrorData->spParsingErrorItems.ptr_,
            &spszJSONPayload._pszStringData);
  v11 = v10;
  if ( v10 >= 0 )
  {
    memset(&spszTimeStamp, 0, sizeof(spszTimeStamp));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTimeStamp);
    spszTimeStamp._cchStringData = -1LL;
    spszTimeStamp._cchStringDataCapacity = -1LL;
    v11 = LoggerHelpers::ULONGLONGToPWSTR(v7, &spszTimeStamp._pszStringData);
    if ( v11 >= 0 )
    {
      v12 = spszJSONPayload._pszStringData;
      v11 = XMLSerializer::AddEvent(
              pXmlDocument,
              pErrorData->spszImpressionGUID._pszStringData,
              spszTimeStamp._pszStringData,
              spszJSONPayload._pszStringData,
              Default);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0zzz(v14, v13, pErrorData->spszImpressionGUID._pszStringData, spszTimeStamp._pszStringData, v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTimeStamp);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  return (unsigned int)v11;
}
