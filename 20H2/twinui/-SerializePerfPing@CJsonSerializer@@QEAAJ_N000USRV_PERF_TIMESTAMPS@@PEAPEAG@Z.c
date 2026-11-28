/*
 * XREFs of ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z @ 0x1801A4A60
 * Callers:
 *     _lambda_ffff5eae1ed0875094e404b233844f68_::operator() @ 0x18018ADA8 (_lambda_ffff5eae1ed0875094e404b233844f68_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18014B220 (McTemplateU0z_EventWriteTransfer.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A2EEC (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801A6138 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801A61E4 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801A6298 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801A6F80 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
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
  __int64 v16; // rcx
  double v17; // xmm2_8
  __int64 v18; // rcx
  double v19; // xmm2_8
  __int64 v20; // rcx
  double v21; // xmm2_8
  __int64 v22; // rcx
  double v23; // xmm2_8
  __int64 v24; // rcx
  double v25; // xmm2_8
  __int64 v26; // rax
  __int64 v27; // rcx
  double v28; // xmm2_8
  __int64 v29; // rcx
  double v30; // xmm2_8
  __int64 v31; // rcx
  double v32; // xmm2_8
  __int64 v33; // rcx
  double v34; // xmm2_8
  __int64 v35; // rcx
  double v36; // xmm2_8
  __int64 v37; // rcx
  double v38; // xmm2_8
  __int64 v39; // rcx
  double v40; // xmm2_8
  CJsonSerializer *v41; // rcx
  CJsonSerializer *v42; // rcx
  struct Windows::Data::Json::IJsonObject *v44; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Data::Json::IJsonObject *v45; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v47; // [rsp+48h] [rbp-18h]

  v45 = 0LL;
  v47 = 0LL;
  *a7 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v47,
          (__int64 *)&v45);
  if ( v11 >= 0 )
  {
    v44 = 0LL;
    v47 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
            v47,
            (__int64 *)&v44);
    if ( v11 >= 0 )
    {
      v12 = L"A";
      if ( !a2 )
        v12 = L"L";
      v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"S", v12, v44);
      if ( v11 >= 0 )
      {
        v13 = L"C";
        if ( !a3 )
          v13 = L"W";
        v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"CW", v13, v44);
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
          v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"QC", v15, v44);
          if ( v11 >= 0 )
          {
            v16 = a6[1] - *a6;
            v17 = v16 < 0
                ? (double)(int)(v16 & 1 | ((unsigned __int64)v16 >> 1))
                + (double)(int)(v16 & 1 | ((unsigned __int64)v16 >> 1))
                : (double)(int)v16;
            v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"IT", v17, v44);
            if ( v11 >= 0 )
            {
              v18 = a6[2] - *a6;
              v19 = v18 < 0
                  ? (double)(int)(v18 & 1 | ((unsigned __int64)v18 >> 1))
                  + (double)(int)(v18 & 1 | ((unsigned __int64)v18 >> 1))
                  : (double)(int)v18;
              v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"BT", v19, v44);
              if ( v11 >= 0 )
              {
                v20 = a6[3] - *a6;
                v21 = v20 < 0
                    ? (double)(int)(v20 & 1 | ((unsigned __int64)v20 >> 1))
                    + (double)(int)(v20 & 1 | ((unsigned __int64)v20 >> 1))
                    : (double)(int)v20;
                v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"BR", v21, v44);
                if ( v11 >= 0 )
                {
                  v22 = a6[4] - *a6;
                  v23 = v22 < 0
                      ? (double)(int)(v22 & 1 | ((unsigned __int64)v22 >> 1))
                      + (double)(int)(v22 & 1 | ((unsigned __int64)v22 >> 1))
                      : (double)(int)v22;
                  v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TD", v23, v44);
                  if ( v11 >= 0 )
                  {
                    v24 = a6[5];
                    if ( v24 < 0 )
                    {
                      v26 = a6[5] & 1LL | (a6[5] >> 1);
                      v25 = (double)(int)v26 + (double)(int)v26;
                    }
                    else
                    {
                      v25 = (double)(int)v24;
                    }
                    v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TM", v25, v44);
                    if ( v11 >= 0 )
                    {
                      v27 = a6[6] - *a6;
                      v28 = v27 < 0
                          ? (double)(int)(v27 & 1 | ((unsigned __int64)v27 >> 1))
                          + (double)(int)(v27 & 1 | ((unsigned __int64)v27 >> 1))
                          : (double)(int)v27;
                      v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"LR", v28, v44);
                      if ( v11 >= 0 )
                      {
                        v29 = a6[7] - *a6;
                        v30 = v29 < 0
                            ? (double)(int)(v29 & 1 | ((unsigned __int64)v29 >> 1))
                            + (double)(int)(v29 & 1 | ((unsigned __int64)v29 >> 1))
                            : (double)(int)v29;
                        v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"WR", v30, v44);
                        if ( v11 >= 0 )
                        {
                          v31 = a6[8] - *a6;
                          v32 = v31 < 0
                              ? (double)(int)(v31 & 1 | ((unsigned __int64)v31 >> 1))
                              + (double)(int)(v31 & 1 | ((unsigned __int64)v31 >> 1))
                              : (double)(int)v31;
                          v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"WS", v32, v44);
                          if ( v11 >= 0 )
                          {
                            v33 = a6[9] - *a6;
                            v34 = v33 < 0
                                ? (double)(int)(v33 & 1 | ((unsigned __int64)v33 >> 1))
                                + (double)(int)(v33 & 1 | ((unsigned __int64)v33 >> 1))
                                : (double)(int)v33;
                            v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"IL", v34, v44);
                            if ( v11 >= 0 )
                            {
                              v35 = a6[12] - *a6;
                              v36 = v35 < 0
                                  ? (double)(int)(v35 & 1 | ((unsigned __int64)v35 >> 1))
                                  + (double)(int)(v35 & 1 | ((unsigned __int64)v35 >> 1))
                                  : (double)(int)v35;
                              v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"XR", v36, v44);
                              if ( v11 >= 0 )
                              {
                                v37 = a6[11] - *a6;
                                v38 = v37 < 0
                                    ? (double)(int)(v37 & 1 | ((unsigned __int64)v37 >> 1))
                                    + (double)(int)(v37 & 1 | ((unsigned __int64)v37 >> 1))
                                    : (double)(int)v37;
                                v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"PL", v38, v44);
                                if ( v11 >= 0 )
                                {
                                  v39 = a6[10] - *a6;
                                  if ( v39 < 0 )
                                    v40 = (double)(int)(v39 & 1 | ((unsigned __int64)v39 >> 1))
                                        + (double)(int)(v39 & 1 | ((unsigned __int64)v39 >> 1));
                                  else
                                    v40 = (double)(int)v39;
                                  v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"CC", v40, v44);
                                  if ( v11 >= 0 )
                                  {
                                    v11 = CJsonSerializer::_CreateAndSetObjectValue(v41, L"pp", v44, v45);
                                    if ( v11 >= 0 )
                                    {
                                      v11 = CJsonSerializer::_StringifyObject(v42, v45, a7);
                                      if ( v11 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                                        McTemplateU0z_EventWriteTransfer(
                                          &MICROSOFT_TWINUI_PUBLISHER_Context,
                                          &ConnectedSearch_LogPerfJSONPayload,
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  return (unsigned int)v11;
}
