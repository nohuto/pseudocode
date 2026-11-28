/*
 * XREFs of ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z @ 0x18014F398
 * Callers:
 *     _lambda_b13e9aacd5b2e3f9e337ca4168537545_::operator() @ 0x18013935C (_lambda_b13e9aacd5b2e3f9e337ca4168537545_--operator().c)
 * Callees:
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014E3E4 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801512E4 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18015138C (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180151438 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801516FC (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJson.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801520DC (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeDetailsViewVisibilityChange(
        CJsonSerializer *a1,
        __int64 a2,
        char a3,
        unsigned int a4,
        __int64 a5,
        unsigned __int16 **a6)
{
  int v10; // ebx
  const unsigned __int16 *v11; // r8
  double v12; // xmm2_8
  const unsigned __int16 *v13; // rdx
  CJsonSerializer *v14; // rcx
  CJsonSerializer *v15; // rcx
  __int64 v16; // rcx
  struct Windows::Data::Json::IJsonObject *v18; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Data::Json::IJsonObject *v19; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]

  v19 = 0LL;
  v21 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v21,
          (__int64 *)&v19);
  if ( v10 >= 0 )
  {
    v11 = L"CI.Show";
    if ( !a3 )
      v11 = L"CI.Hide";
    v10 = CJsonSerializer::_CreateAndSetStringValue(a1, L"T", v11, v19);
    if ( v10 >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      v10 = CJsonSerializer::_CreateBasePropertiesWithNameTSAndViewmode(a1, L"ImageOverlay", a2, a4, &v18);
      if ( v10 >= 0 )
      {
        v12 = (double)(int)a5;
        if ( a5 < 0 )
          v12 = v12 + 1.844674407370955e19;
        v13 = L"TimeToRender";
        if ( !a3 )
          v13 = L"Lifetime";
        v10 = CJsonSerializer::_CreateAndSetNumberValue(a1, v13, v12, v18);
        if ( v10 >= 0 )
        {
          v10 = CJsonSerializer::_CreateAndSetObjectValue(v14, L"Properties", v18, v19);
          if ( v10 >= 0 )
          {
            v10 = CJsonSerializer::_StringifyObject(v15, v19, a6);
            if ( v10 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z(v16, (__int64)&ConnectedSearch_LogDetailsVisbilityJSONPayload, *a6);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v10;
}
