/*
 * XREFs of ?SerializeAndAddParsingErrorToArray@CJsonSerializer@@QEAAJJIIPEBG0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C1D44
 * Callers:
 *     ?QueueParsingError@CImpressionData@@QEAAJPEAVCJsonSerializer@@JIIPEBG1@Z @ 0x1801CAA00 (-QueueParsingError@CImpressionData@@QEAAJPEAVCJsonSerializer@@JIIPEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C1770 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1801C41F4 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4860 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4910 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C53D0 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAndAddParsingErrorToArray(
        CJsonSerializer *this,
        HRESULT hrError,
        int uLineNumber,
        int uLinePosition,
        wchar_t *pszNodeName,
        wchar_t *pszElementTelemetryId,
        Windows::Data::Json::IJsonArray *pJsonArray)
{
  int v10; // ebx
  CJsonSerializer *v11; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+28h] [rbp-40h]
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+30h] [rbp-38h] BYREF

  spEventObject.ptr_ = 0LL;
  v15.hstr_ = 0LL;
  v14 = uLinePosition;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v15.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spEventObject);
  if ( v10 >= 0 )
  {
    v10 = CJsonSerializer::_CreateAndSetNumberValue(this, L"EN", (double)hrError, spEventObject.ptr_);
    if ( v10 >= 0 )
    {
      v10 = CJsonSerializer::_CreateAndSetNumberValue(this, L"LN", (double)uLineNumber, spEventObject.ptr_);
      if ( v10 >= 0 )
      {
        v10 = CJsonSerializer::_CreateAndSetNumberValue(this, L"LP", (double)v14, spEventObject.ptr_);
        if ( v10 >= 0 )
        {
          if ( pszNodeName )
            v10 = CJsonSerializer::_CreateAndSetStringValue(this, L"NN", pszNodeName, spEventObject.ptr_);
          if ( v10 >= 0 )
          {
            if ( pszElementTelemetryId )
              v10 = CJsonSerializer::_SetTelemetryId(this, pszElementTelemetryId, spEventObject.ptr_);
            if ( v10 >= 0 )
              v10 = CJsonSerializer::_AddObjectToArray(v11, spEventObject.ptr_, pJsonArray);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventObject);
  return (unsigned int)v10;
}
