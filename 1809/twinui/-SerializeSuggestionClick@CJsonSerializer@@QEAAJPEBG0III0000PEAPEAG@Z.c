/*
 * XREFs of ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x1801A4754
 * Callers:
 *     _lambda_7493f8505f29850c4eea9ecdfeb5c183_::operator() @ 0x18018AF78 (_lambda_7493f8505f29850c4eea9ecdfeb5c183_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x18000A56C (McTemplateU0z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A273C (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801A570C (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801A57B8 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801A5868 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801A6554 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeSuggestionClick(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        unsigned __int16 *a10,
        unsigned __int16 **a11)
{
  int v15; // ebx
  CJsonSerializer *v16; // rcx
  CJsonSerializer *v17; // rcx
  __int64 v18; // rcx
  struct Windows::Data::Json::IJsonObject *v20; // [rsp+20h] [rbp-58h] BYREF
  struct Windows::Data::Json::IJsonObject *v21; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 *v22; // [rsp+30h] [rbp-48h]
  unsigned __int16 *v23; // [rsp+38h] [rbp-40h]
  unsigned __int16 *v24; // [rsp+40h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-30h] BYREF
  __int64 v26; // [rsp+60h] [rbp-18h]

  v22 = a8;
  v23 = a9;
  v24 = a10;
  *a11 = 0LL;
  v21 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v26,
          (__int64 *)&v21);
  if ( v15 >= 0 )
  {
    v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"RequestType", L"ResultType", v21);
    if ( v15 >= 0 )
    {
      v20 = 0LL;
      v26 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Data.Json.JsonObject",
        0x1Du,
        0x1Cu);
      v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
              v26,
              (__int64 *)&v20);
      if ( v15 >= 0 )
      {
        v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"QS", a2, v20);
        if ( v15 >= 0 )
        {
          v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"PQ", a3, v20);
          if ( v15 >= 0 )
          {
            memset(&hstringHeader, 0, sizeof(hstringHeader));
            v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (unsigned __int16 **)&hstringHeader,
                    (size_t *)L"%d-%d",
                    a5,
                    a6);
            if ( v15 >= 0 )
            {
              v15 = CJsonSerializer::_CreateAndSetStringValue(
                      this,
                      L"SC",
                      (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                      v20);
              if ( v15 >= 0 )
              {
                v15 = CJsonSerializer::_CreateAndSetNumberValue(this, L"SP", (double)a4, v20);
                if ( v15 >= 0 )
                {
                  v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"SK", a7, v20);
                  if ( v15 >= 0 )
                  {
                    v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"SQMM", v22, v20);
                    if ( v15 >= 0 )
                    {
                      v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"SQMU", v23, v20);
                      if ( v15 >= 0 )
                      {
                        v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"CVID", v24, v20);
                        if ( v15 >= 0 )
                        {
                          v15 = CJsonSerializer::_CreateAndSetObjectValue(v16, L"RequestProperties", v20, v21);
                          if ( v15 >= 0 )
                          {
                            v15 = CJsonSerializer::_StringifyObject(v17, v21, a11);
                            if ( v15 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                              McTemplateU0z(v18, (__int64)&ConnectedSearch_LogLocalSuggestionJSONPayload, *a11);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v15;
}
