/*
 * XREFs of ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x18014FC9C
 * Callers:
 *     _lambda_e55a73cc635e11b883b512fa5d19e4b0_::operator() @ 0x180139968 (_lambda_e55a73cc635e11b883b512fa5d19e4b0_--operator().c)
 * Callees:
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014E3E4 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18015138C (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180151438 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180151FE8 (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801520DC (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x1801521AC (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeModeChangeEvent(
        CJsonSerializer *a1,
        __int64 a2,
        unsigned int a3,
        struct IViewportData *a4,
        unsigned __int16 **a5)
{
  int v9; // ebx
  double v10; // xmm2_8
  __int64 v11; // rcx
  const unsigned __int16 *v12; // rax
  CJsonSerializer *v13; // rcx
  __int64 v14; // rcx
  struct Windows::Data::Json::IJsonObject *v16; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]

  v16 = 0LL;
  v18 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v18,
         (__int64 *)&v16);
  if ( v9 >= 0 )
  {
    v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"T", L"CI.ModeChange", v16);
    if ( v9 >= 0 )
    {
      v10 = (double)(int)a2;
      if ( a2 < 0 )
        v10 = v10 + 1.844674407370955e19;
      v9 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TS", v10, v16);
      if ( v9 >= 0 )
      {
        v12 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(v11, a3);
        v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"ViewMode", v12, v16);
        if ( v9 >= 0 )
        {
          v9 = CJsonSerializer::_SetViewport(a1, a4, v16);
          if ( v9 >= 0 )
          {
            v9 = CJsonSerializer::_StringifyObject(v13, v16, a5);
            if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z(v14, (__int64)&ConnectedSearch_LogModeChangeJSONPayload, *a5);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v9;
}
