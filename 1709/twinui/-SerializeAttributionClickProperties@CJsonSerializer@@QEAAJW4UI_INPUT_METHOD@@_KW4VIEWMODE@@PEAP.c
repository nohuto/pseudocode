/*
 * XREFs of ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x180204980
 * Callers:
 *     _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::operator() @ 0x1801EFEF0 (_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180204004 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180206EFC (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180207050 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z @ 0x180207420 (-_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x180207D20 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x180207DF0 (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAttributionClickProperties(
        CJsonSerializer *this,
        UI_INPUT_METHOD inputMethod,
        __int64 ullTimestamp,
        VIEWMODE viewMode,
        wchar_t **ppszJsonPayload)
{
  int v9; // ebx
  CJsonSerializer *v10; // rcx
  const wchar_t *v11; // rax
  double v12; // xmm2_8
  CJsonSerializer *v13; // rcx
  const wchar_t *v14; // rax
  CJsonSerializer *v15; // rcx
  _MCGEN_TRACE_CONTEXT *v16; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+28h] [rbp-28h] BYREF

  spPropertiesObject.ptr_ = 0LL;
  v19.hstr_ = 0LL;
  *ppszJsonPayload = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v19,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v19.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spPropertiesObject);
  if ( v9 >= 0 )
  {
    v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"Name", L"PagePreview", spPropertiesObject.ptr_);
    if ( v9 >= 0 )
    {
      v11 = CJsonSerializer::_InputMethodToString(v10, inputMethod);
      v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"Type", v11, spPropertiesObject.ptr_);
      if ( v9 >= 0 )
      {
        v12 = (double)(int)ullTimestamp;
        if ( ullTimestamp < 0 )
          v12 = v12 + 1.844674407370955e19;
        v9 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v12, spPropertiesObject.ptr_);
        if ( v9 >= 0 )
        {
          v14 = CJsonSerializer::_ViewmodeToString(v13, viewMode);
          v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"ViewMode", v14, spPropertiesObject.ptr_);
          if ( v9 >= 0 )
          {
            v9 = CJsonSerializer::_StringifyObject(v15, spPropertiesObject.ptr_, ppszJsonPayload);
            if ( v9 >= 0 && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z(v16, &ConnectedSearch_LogAttributionClickJSONPayload, *ppszJsonPayload);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropertiesObject);
  return (unsigned int)v9;
}
