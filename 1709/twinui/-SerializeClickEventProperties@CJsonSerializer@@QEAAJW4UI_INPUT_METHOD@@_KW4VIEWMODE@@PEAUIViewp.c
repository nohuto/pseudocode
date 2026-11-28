/*
 * XREFs of ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180204C20
 * Callers:
 *     _lambda_0b443151e61c74dbec9dfa5208551fe5_::operator() @ 0x1801EE0B4 (_lambda_0b443151e61c74dbec9dfa5208551fe5_--operator().c)
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::operator() @ 0x1801EE824 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--operator().c)
 *     _lambda_a639ff60e016bd27e5c29d5f7c82580f_::operator() @ 0x1801EF38C (_lambda_a639ff60e016bd27e5c29d5f7c82580f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180204004 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180206EFC (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180207050 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z @ 0x180207420 (-_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180207C2C (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x180207D20 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x180207DF0 (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
 *     McTemplateU0qqxz @ 0x180207E34 (McTemplateU0qqxz.c)
 */

__int64 __fastcall CJsonSerializer::SerializeClickEventProperties(
        CJsonSerializer *this,
        unsigned __int32 inputMethod,
        __int64 ullTimestamp,
        VIEWMODE viewMode,
        IViewportData *pViewportData,
        wchar_t **ppszJsonPayload)
{
  unsigned __int64 Context; // r13
  CJsonSerializer *v10; // rcx
  int v11; // ebx
  const wchar_t *v12; // rax
  double v13; // xmm2_8
  CJsonSerializer *v14; // rcx
  const wchar_t *v15; // rax
  CJsonSerializer *v16; // rcx
  const _EVENT_DESCRIPTOR *v17; // rdx
  _MCGEN_TRACE_CONTEXT *v18; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+30h] [rbp-48h] BYREF
  VIEW_TYPE viewType; // [rsp+38h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+40h] [rbp-38h] BYREF

  Context = viewMode;
  spPropertiesObject.ptr_ = 0LL;
  *ppszJsonPayload = 0LL;
  v22.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v22,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v22.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spPropertiesObject);
  if ( v11 >= 0 )
  {
    v12 = CJsonSerializer::_InputMethodToString(v10, (UI_INPUT_METHOD)inputMethod);
    v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"Type", v12, spPropertiesObject.ptr_);
    if ( v11 >= 0 )
    {
      v13 = (double)(int)ullTimestamp;
      if ( ullTimestamp < 0 )
        v13 = v13 + 1.844674407370955e19;
      v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v13, spPropertiesObject.ptr_);
      if ( v11 >= 0 )
      {
        v15 = CJsonSerializer::_ViewmodeToString(v14, (VIEWMODE)Context);
        v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"ViewMode", v15, spPropertiesObject.ptr_);
        if ( v11 >= 0 )
        {
          v11 = pViewportData->GetViewType(pViewportData, &viewType);
          if ( v11 >= 0 )
          {
            if ( viewType == VIEW_MULTIMEDIA )
              v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"Result", L"SameIG", spPropertiesObject.ptr_);
            if ( v11 >= 0 )
            {
              v11 = CJsonSerializer::_SetViewport(this, pViewportData, spPropertiesObject.ptr_);
              if ( v11 >= 0 )
              {
                v11 = CJsonSerializer::_StringifyObject(v16, spPropertiesObject.ptr_, ppszJsonPayload);
                if ( v11 >= 0 && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  McTemplateU0qqxz(v18, v17, inputMethod, ullTimestamp, Context, *ppszJsonPayload);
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
