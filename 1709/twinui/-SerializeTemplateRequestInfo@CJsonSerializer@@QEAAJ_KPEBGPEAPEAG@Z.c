/*
 * XREFs of ?SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x18020673C
 * Callers:
 *     _lambda_848ea8287a31417ae83a698c9ce7710f_::operator() @ 0x1801EF0A0 (_lambda_848ea8287a31417ae83a698c9ce7710f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180204004 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180206EFC (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180207050 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x180207D20 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeTemplateRequestInfo(
        CJsonSerializer *this,
        __int64 ullTimestamp,
        const wchar_t *pszTemplateNames,
        wchar_t **ppszJsonPayload)
{
  int v8; // ebx
  double v9; // xmm2_8
  CJsonSerializer *v10; // rcx
  _MCGEN_TRACE_CONTEXT *v11; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+28h] [rbp-50h] BYREF

  *ppszJsonPayload = 0LL;
  spEventObject.ptr_ = 0LL;
  v14.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v14,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v14.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spEventObject);
  if ( v8 >= 0 )
  {
    v8 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.TemplateReq", spEventObject.ptr_);
    if ( v8 >= 0 )
    {
      v9 = (double)(int)ullTimestamp;
      if ( ullTimestamp < 0 )
        v9 = v9 + 1.844674407370955e19;
      v8 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v9, spEventObject.ptr_);
      if ( v8 >= 0 )
      {
        v8 = CJsonSerializer::_CreateAndSetStringValue(this, L"TN", pszTemplateNames, spEventObject.ptr_);
        if ( v8 >= 0 )
        {
          v8 = CJsonSerializer::_StringifyObject(v10, spEventObject.ptr_, ppszJsonPayload);
          if ( v8 >= 0 && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0z(v11, &ConnectedSearch_LogTemplateRequestJSONPayload, *ppszJsonPayload);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventObject);
  return (unsigned int)v8;
}
