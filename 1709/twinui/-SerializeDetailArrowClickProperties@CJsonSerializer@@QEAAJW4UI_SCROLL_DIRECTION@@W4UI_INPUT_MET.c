/*
 * XREFs of ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x180204DC4
 * Callers:
 *     _lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::operator() @ 0x1801EF998 (_lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_--operator().c)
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

__int64 __fastcall CJsonSerializer::SerializeDetailArrowClickProperties(
        CJsonSerializer *this,
        UI_SCROLL_DIRECTION arrowDirection,
        UI_INPUT_METHOD inputMethod,
        __int64 ullTimestamp,
        VIEWMODE viewMode,
        __int64 ullTimeToLoadNext,
        wchar_t **ppszJsonPayload)
{
  int v11; // ebx
  const wchar_t *v12; // r8
  CJsonSerializer *v13; // rcx
  const wchar_t *v14; // rax
  double v15; // xmm2_8
  CJsonSerializer *v16; // rcx
  const wchar_t *v17; // rax
  double v18; // xmm2_8
  CJsonSerializer *v19; // rcx
  _MCGEN_TRACE_CONTEXT *v20; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v23; // [rsp+28h] [rbp-28h] BYREF

  spPropertiesObject.ptr_ = 0LL;
  v23.hstr_ = 0LL;
  *ppszJsonPayload = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v23,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v23.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spPropertiesObject);
  if ( v11 >= 0 )
  {
    v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"Name", L"ImageOverlay", spPropertiesObject.ptr_);
    if ( v11 >= 0 )
    {
      v12 = L"Next";
      if ( arrowDirection == UI_SCROLL_BACK )
        v12 = L"Previous";
      v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"Meta", v12, spPropertiesObject.ptr_);
      if ( v11 >= 0 )
      {
        v14 = CJsonSerializer::_InputMethodToString(v13, inputMethod);
        v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"Type", v14, spPropertiesObject.ptr_);
        if ( v11 >= 0 )
        {
          v15 = (double)(int)ullTimestamp;
          if ( ullTimestamp < 0 )
            v15 = v15 + 1.844674407370955e19;
          v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v15, spPropertiesObject.ptr_);
          if ( v11 >= 0 )
          {
            v17 = CJsonSerializer::_ViewmodeToString(v16, viewMode);
            v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"ViewMode", v17, spPropertiesObject.ptr_);
            if ( v11 >= 0 )
            {
              v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"Result", L"SameIG", spPropertiesObject.ptr_);
              if ( v11 >= 0 )
              {
                v18 = (double)(int)ullTimeToLoadNext;
                if ( ullTimeToLoadNext < 0 )
                  v18 = v18 + 1.844674407370955e19;
                v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TimeToLoadNext", v18, spPropertiesObject.ptr_);
                if ( v11 >= 0 )
                {
                  v11 = CJsonSerializer::_StringifyObject(v19, spPropertiesObject.ptr_, ppszJsonPayload);
                  if ( v11 >= 0 && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McTemplateU0z(v20, &ConnectedSearch_LogDetailArrowClickJSONPayload, *ppszJsonPayload);
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropertiesObject);
  return (unsigned int)v11;
}
