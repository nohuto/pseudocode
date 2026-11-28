/*
 * XREFs of ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z @ 0x1801C1D20
 * Callers:
 *     _lambda_a947ac835df95bf8f8391d6d7cee2a26_::operator() @ 0x1801A8CFC (_lambda_a947ac835df95bf8f8391d6d7cee2a26_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C0258 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801C32A4 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C3350 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C3400 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C40A0 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializePerfPing(
        CJsonSerializer *a1,
        char a2,
        char a3,
        char a4,
        char a5,
        _QWORD *a6,
        unsigned __int16 **a7)
{
  int v11; // ebx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // rax
  const unsigned __int16 *v15; // r8
  __int64 v16; // rax
  double v17; // xmm2_8
  __int64 v18; // rax
  double v19; // xmm2_8
  __int64 v20; // rax
  double v21; // xmm2_8
  __int64 v22; // rax
  double v23; // xmm2_8
  __int64 v24; // rax
  double v25; // xmm2_8
  __int64 v26; // rax
  double v27; // xmm2_8
  __int64 v28; // rax
  double v29; // xmm2_8
  __int64 v30; // rax
  double v31; // xmm2_8
  __int64 v32; // rax
  double v33; // xmm2_8
  __int64 v34; // rax
  double v35; // xmm2_8
  __int64 v36; // rax
  double v37; // xmm2_8
  __int64 v38; // rax
  double v39; // xmm2_8
  CJsonSerializer *v40; // rcx
  CJsonSerializer *v41; // rcx
  struct Windows::Data::Json::IJsonObject *v43; // [rsp+20h] [rbp-50h] BYREF
  struct Windows::Data::Json::IJsonObject *v44; // [rsp+28h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-40h] BYREF
  __int64 v46; // [rsp+48h] [rbp-28h]

  v44 = 0LL;
  v46 = 0LL;
  *a7 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v46,
          (__int64 *)&v44);
  if ( v11 >= 0 )
  {
    v43 = 0LL;
    v46 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
            v46,
            (__int64 *)&v43);
    if ( v11 >= 0 )
    {
      v12 = L"A";
      if ( !a2 )
        v12 = L"L";
      v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"S", v12, v43);
      if ( v11 >= 0 )
      {
        v13 = L"C";
        if ( !a3 )
          v13 = L"W";
        v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"CW", v13, v43);
        if ( v11 >= 0 )
        {
          v14 = L"N";
          if ( a4 )
          {
            v15 = L"B";
            v14 = L"I";
          }
          else
          {
            v15 = L"T";
          }
          if ( !a5 )
            v15 = v14;
          v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"QC", v15, v43);
          if ( v11 >= 0 )
          {
            v16 = a6[1] - *a6;
            v17 = (double)(int)v16;
            if ( v16 < 0 )
              v17 = v17 + 1.844674407370955e19;
            v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"IT", v17, v43);
            if ( v11 >= 0 )
            {
              v18 = a6[2] - *a6;
              v19 = (double)(int)v18;
              if ( v18 < 0 )
                v19 = v19 + 1.844674407370955e19;
              v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"BT", v19, v43);
              if ( v11 >= 0 )
              {
                v20 = a6[3] - *a6;
                v21 = (double)(int)v20;
                if ( v20 < 0 )
                  v21 = v21 + 1.844674407370955e19;
                v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"BR", v21, v43);
                if ( v11 >= 0 )
                {
                  v22 = a6[4] - *a6;
                  v23 = (double)(int)v22;
                  if ( v22 < 0 )
                    v23 = v23 + 1.844674407370955e19;
                  v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TD", v23, v43);
                  if ( v11 >= 0 )
                  {
                    v24 = a6[5];
                    v25 = (double)(int)v24;
                    if ( v24 < 0 )
                      v25 = v25 + 1.844674407370955e19;
                    v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TM", v25, v43);
                    if ( v11 >= 0 )
                    {
                      v26 = a6[6] - *a6;
                      v27 = (double)(int)v26;
                      if ( v26 < 0 )
                        v27 = v27 + 1.844674407370955e19;
                      v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"LR", v27, v43);
                      if ( v11 >= 0 )
                      {
                        v28 = a6[7] - *a6;
                        v29 = (double)(int)v28;
                        if ( v28 < 0 )
                          v29 = v29 + 1.844674407370955e19;
                        v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"WR", v29, v43);
                        if ( v11 >= 0 )
                        {
                          v30 = a6[8] - *a6;
                          v31 = (double)(int)v30;
                          if ( v30 < 0 )
                            v31 = v31 + 1.844674407370955e19;
                          v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"WS", v31, v43);
                          if ( v11 >= 0 )
                          {
                            v32 = a6[9] - *a6;
                            v33 = (double)(int)v32;
                            if ( v32 < 0 )
                              v33 = v33 + 1.844674407370955e19;
                            v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"IL", v33, v43);
                            if ( v11 >= 0 )
                            {
                              v34 = a6[12] - *a6;
                              v35 = (double)(int)v34;
                              if ( v34 < 0 )
                                v35 = v35 + 1.844674407370955e19;
                              v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"XR", v35, v43);
                              if ( v11 >= 0 )
                              {
                                v36 = a6[11] - *a6;
                                v37 = (double)(int)v36;
                                if ( v36 < 0 )
                                  v37 = v37 + 1.844674407370955e19;
                                v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"PL", v37, v43);
                                if ( v11 >= 0 )
                                {
                                  v38 = a6[10] - *a6;
                                  v39 = (double)(int)v38;
                                  if ( v38 < 0 )
                                    v39 = v39 + 1.844674407370955e19;
                                  v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"CC", v39, v43);
                                  if ( v11 >= 0 )
                                  {
                                    v11 = CJsonSerializer::_CreateAndSetObjectValue(v40, L"pp", v43, v44);
                                    if ( v11 >= 0 )
                                    {
                                      v11 = CJsonSerializer::_StringifyObject(v41, v44, a7);
                                      if ( v11 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                                        McTemplateU0z(
                                          (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
                                          (__int64)&ConnectedSearch_LogPerfJSONPayload,
                                          *a7);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  return (unsigned int)v11;
}
