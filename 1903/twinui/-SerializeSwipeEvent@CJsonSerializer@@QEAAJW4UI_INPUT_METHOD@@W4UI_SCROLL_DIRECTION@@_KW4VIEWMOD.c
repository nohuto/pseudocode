/*
 * XREFs of ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801C3A84
 * Callers:
 *     _lambda_223376905fee3492e169783821019ee3_::operator() @ 0x1801A9310 (_lambda_223376905fee3492e169783821019ee3_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C1770 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801C47B4 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4860 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4910 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z @ 0x1801C4CFC (-_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C54B8 (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C55B0 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x1801C5698 (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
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
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+28h] [rbp-38h] BYREF
  UI_INPUT_METHOD v22; // [rsp+30h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v23; // [rsp+38h] [rbp-28h] BYREF

  v22 = inputMethod;
  *ppszJsonPayload = 0LL;
  spEventObject.ptr_ = 0LL;
  v23.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v23,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v23.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spEventObject);
  if ( v10 >= 0 )
  {
    v10 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.Swipe", spEventObject.ptr_);
    if ( v10 >= 0 )
    {
      spPropertiesObject.ptr_ = 0LL;
      v23.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v23,
        RuntimeClass_Windows_Data_Json_JsonObject,
        0x1Du,
        0x1Cu);
      v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
              v23.hstr_,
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
              v16 = CJsonSerializer::_InputMethodToString(v15, v22);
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
                    if ( v10 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                      McTemplateU0z(
                        &MICROSOFT_TWINUI_PUBLISHER_Context,
                        &ConnectedSearch_LogSwipeJSONPayload,
                        (const _GUID *)*ppszJsonPayload);
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropertiesObject);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventObject);
  return (unsigned int)v10;
}
