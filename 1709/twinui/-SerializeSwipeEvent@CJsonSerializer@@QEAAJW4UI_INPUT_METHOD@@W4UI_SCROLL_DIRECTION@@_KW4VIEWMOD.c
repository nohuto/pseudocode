/*
 * XREFs of ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180206238
 * Callers:
 *     _lambda_5d51d655f062418448b4e00533f9316d_::operator() @ 0x1801EE9D0 (_lambda_5d51d655f062418448b4e00533f9316d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180204004 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180206EFC (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x180206FA8 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180207050 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z @ 0x180207420 (-_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180207C2C (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x180207D20 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x180207DF0 (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeSwipeEvent(
        CJsonSerializer *this,
        UI_INPUT_METHOD inputMethod,
        UI_SCROLL_DIRECTION scrollDirection,
        __int64 ullTimestamp,
        VIEWMODE viewMode,
        IViewportData *pViewportData,
        wchar_t **ppszJsonPayload)
{
  int v10; // ebx
  const wchar_t *v11; // r8
  double v12; // xmm2_8
  CJsonSerializer *v13; // rcx
  const wchar_t *v14; // rax
  CJsonSerializer *v15; // rcx
  const wchar_t *v16; // rax
  CJsonSerializer *v17; // rcx
  CJsonSerializer *v18; // rcx
  _MCGEN_TRACE_CONTEXT *v19; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+28h] [rbp-38h] BYREF
  UI_INPUT_METHOD v23; // [rsp+30h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+38h] [rbp-28h] BYREF

  v23 = inputMethod;
  *ppszJsonPayload = 0LL;
  spEventObject.ptr_ = 0LL;
  v24.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v24,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v24.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spEventObject);
  if ( v10 >= 0 )
  {
    v10 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.Swipe", spEventObject.ptr_);
    if ( v10 >= 0 )
    {
      spPropertiesObject.ptr_ = 0LL;
      v24.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v24,
        RuntimeClass_Windows_Data_Json_JsonObject,
        0x1Du,
        0x1Cu);
      v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
              v24.hstr_,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spPropertiesObject);
      if ( v10 >= 0 )
      {
        v11 = L"Forward";
        if ( scrollDirection == UI_SCROLL_BACK )
          v11 = L"Backward";
        v10 = CJsonSerializer::_CreateAndSetStringValue(this, L"Direction", v11, spPropertiesObject.ptr_);
        if ( v10 >= 0 )
        {
          v12 = (double)(int)ullTimestamp;
          if ( ullTimestamp < 0 )
            v12 = v12 + 1.844674407370955e19;
          v10 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v12, spPropertiesObject.ptr_);
          if ( v10 >= 0 )
          {
            v14 = CJsonSerializer::_ViewmodeToString(v13, viewMode);
            v10 = CJsonSerializer::_CreateAndSetStringValue(this, L"ViewMode", v14, spPropertiesObject.ptr_);
            if ( v10 >= 0 )
            {
              v16 = CJsonSerializer::_InputMethodToString(v15, v23);
              v10 = CJsonSerializer::_CreateAndSetStringValue(this, L"Type", v16, spPropertiesObject.ptr_);
              if ( v10 >= 0 )
              {
                v10 = CJsonSerializer::_SetViewport(this, pViewportData, spPropertiesObject.ptr_);
                if ( v10 >= 0 )
                {
                  v10 = CJsonSerializer::_CreateAndSetObjectValue(
                          v17,
                          L"Properties",
                          spPropertiesObject.ptr_,
                          spEventObject.ptr_);
                  if ( v10 >= 0 )
                  {
                    v10 = CJsonSerializer::_StringifyObject(v18, spEventObject.ptr_, ppszJsonPayload);
                    if ( v10 >= 0 && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      McTemplateU0z(v19, &ConnectedSearch_LogSwipeJSONPayload, *ppszJsonPayload);
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropertiesObject);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventObject);
  return (unsigned int)v10;
}
