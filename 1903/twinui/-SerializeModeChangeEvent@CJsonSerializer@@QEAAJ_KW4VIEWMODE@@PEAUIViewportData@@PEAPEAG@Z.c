/*
 * XREFs of ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801C30D8
 * Callers:
 *     _lambda_b2a1af4e947398c12839a4e98691898b_::operator() @ 0x1801AA474 (_lambda_b2a1af4e947398c12839a4e98691898b_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C1770 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4860 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4910 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C54B8 (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C55B0 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x1801C5698 (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeModeChangeEvent(
        CJsonSerializer *this,
        __int64 ullTimestamp,
        VIEWMODE viewMode,
        IViewportData *pViewportData,
        wchar_t **ppszJsonPayload)
{
  int v9; // ebx
  double v10; // xmm2_8
  CJsonSerializer *v11; // rcx
  const wchar_t *v12; // rax
  CJsonSerializer *v13; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+28h] [rbp-28h] BYREF

  spEventObject.ptr_ = 0LL;
  v16.hstr_ = 0LL;
  *ppszJsonPayload = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v16,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v16.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spEventObject);
  if ( v9 >= 0 )
  {
    v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.ModeChange", spEventObject.ptr_);
    if ( v9 >= 0 )
    {
      v10 = (double)(int)ullTimestamp;
      if ( ullTimestamp < 0 )
        v10 = v10 + 1.844674407370955e19;
      v9 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v10, spEventObject.ptr_);
      if ( v9 >= 0 )
      {
        v12 = CJsonSerializer::_ViewmodeToString(v11, viewMode);
        v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"ViewMode", v12, spEventObject.ptr_);
        if ( v9 >= 0 )
        {
          v9 = CJsonSerializer::_SetViewport(this, pViewportData, spEventObject.ptr_);
          if ( v9 >= 0 )
          {
            v9 = CJsonSerializer::_StringifyObject(v13, spEventObject.ptr_, ppszJsonPayload);
            if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
              McTemplateU0z(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &ConnectedSearch_LogModeChangeJSONPayload,
                (const _GUID *)*ppszJsonPayload);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventObject);
  return (unsigned int)v9;
}
