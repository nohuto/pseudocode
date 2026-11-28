/*
 * XREFs of ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180150618
 * Callers:
 *     _lambda_5d51d655f062418448b4e00533f9316d_::operator() @ 0x1801387F8 (_lambda_5d51d655f062418448b4e00533f9316d_--operator().c)
 * Callees:
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014E3E4 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801512E4 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18015138C (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180151438 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z @ 0x180151808 (-_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180151FE8 (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801520DC (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x1801521AC (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeSwipeEvent(
        CJsonSerializer *a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        struct IViewportData *a6,
        unsigned __int16 **a7)
{
  int v10; // ebx
  const unsigned __int16 *v11; // r8
  double v12; // xmm2_8
  __int64 v13; // rcx
  const unsigned __int16 *v14; // rax
  __int64 v15; // rcx
  const unsigned __int16 *v16; // rax
  CJsonSerializer *v17; // rcx
  CJsonSerializer *v18; // rcx
  __int64 v19; // rcx
  struct Windows::Data::Json::IJsonObject *v21; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Data::Json::IJsonObject *v22; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v23; // [rsp+30h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h]

  v23 = a2;
  *a7 = 0LL;
  v22 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v25,
          (__int64 *)&v22);
  if ( v10 >= 0 )
  {
    v10 = CJsonSerializer::_CreateAndSetStringValue(a1, L"T", L"CI.Swipe", v22);
    if ( v10 >= 0 )
    {
      v21 = 0LL;
      v25 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Data.Json.JsonObject",
        0x1Du,
        0x1Cu);
      v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
              v25,
              (__int64 *)&v21);
      if ( v10 >= 0 )
      {
        v11 = L"Forward";
        if ( a3 == 1 )
          v11 = L"Backward";
        v10 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Direction", v11, v21);
        if ( v10 >= 0 )
        {
          v12 = (double)(int)a4;
          if ( a4 < 0 )
            v12 = v12 + 1.844674407370955e19;
          v10 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TS", v12, v21);
          if ( v10 >= 0 )
          {
            v14 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(v13, a5);
            v10 = CJsonSerializer::_CreateAndSetStringValue(a1, L"ViewMode", v14, v21);
            if ( v10 >= 0 )
            {
              v16 = (const unsigned __int16 *)CJsonSerializer::_InputMethodToString(v15, v23);
              v10 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Type", v16, v21);
              if ( v10 >= 0 )
              {
                v10 = CJsonSerializer::_SetViewport(a1, a6, v21);
                if ( v10 >= 0 )
                {
                  v10 = CJsonSerializer::_CreateAndSetObjectValue(v17, L"Properties", v21, v22);
                  if ( v10 >= 0 )
                  {
                    v10 = CJsonSerializer::_StringifyObject(v18, v22, a7);
                    if ( v10 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      McTemplateU0z(v19, (__int64)&ConnectedSearch_LogSwipeJSONPayload, *a7);
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v10;
}
