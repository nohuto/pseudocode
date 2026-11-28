/*
 * XREFs of ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x18013F8C4
 * Callers:
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18013EDE0 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180285048 (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenari.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(__m128i *a1, _DWORD *a2)
{
  __int64 v4; // r8
  unsigned __int64 v5; // xmm0_8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // xmm0_8
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // xmm0_8
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned __int64 v15; // xmm0_8
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned __int64 v18; // xmm0_8
  __int64 v19; // r8
  __int64 v20; // rdx
  unsigned __int64 v21; // xmm0_8
  __int64 v22; // r8
  __int64 v23; // rdx
  unsigned __int64 v24; // xmm0_8
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned __int64 v27; // xmm0_8
  __int64 v28; // r8
  __int64 v29; // rdx
  unsigned __int64 v30; // xmm0_8
  __int64 v31; // r8
  __int64 v32; // rdx
  unsigned __int64 v33; // xmm0_8
  __int64 v34; // r8
  __int64 v35; // rdx
  unsigned __int64 v36; // xmm0_8
  __int64 v37; // r8
  __int64 v38; // rdx
  unsigned __int64 v39; // xmm0_8
  __int64 v40; // rsi
  __int64 v41; // r8
  __int64 v42; // rdx
  unsigned __int64 v43; // xmm0_8
  __int64 v44; // rdx
  unsigned __int64 v45; // xmm0_8
  __m128i v46; // xmm0
  __m128i v47; // xmm0
  __m128i v48; // xmm0
  __m128i v49; // xmm0
  __m128i v50; // xmm0
  __m128i v51; // xmm0
  __m128i v52; // xmm0
  __m128i v53; // xmm0
  __m128i v54; // xmm0
  __m128i v55; // xmm0
  __m128i v56; // xmm0
  __m128i v57; // xmm0
  __m128i v58; // xmm0
  __m128i v59; // xmm0
  __m128i v60; // xmm0
  __m128i v61; // xmm0
  __m128i v62; // xmm0
  __m128i v64; // [rsp+20h] [rbp-20h] BYREF
  __m128i v65; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v4 = 8LL;
  v5 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v6 = a1->m128i_i64[0];
  v64 = *(__m128i *)&off_1802D0508;
  if ( v5 < 8 )
    v4 = v5;
  if ( (unsigned int)_o__wcsnicmp(L"TDH_NULL", v6, v4) || v64.m128i_i32[2] != (_DWORD)v5 )
  {
    v7 = 17LL;
    v8 = a1->m128i_i64[0];
    v9 = _mm_srli_si128(*a1, 8).m128i_u64[0];
    v64 = *(__m128i *)&off_1802D0538;
    if ( v9 < 0x11 )
      v7 = v9;
    if ( !(unsigned int)_o__wcsnicmp(L"TDH_UNICODESTRING", v8, v7) && v64.m128i_i32[2] == (_DWORD)v9 )
      goto LABEL_101;
    v10 = 6LL;
    v11 = a1->m128i_i64[0];
    v12 = _mm_srli_si128(*a1, 8).m128i_u64[0];
    v64 = *(__m128i *)&off_1802D04D8;
    if ( v12 < 6 )
      v10 = v12;
    if ( !(unsigned int)_o__wcsnicmp(L"string", v11, v10) && v64.m128i_i32[2] == (_DWORD)v12 )
    {
LABEL_101:
      *a2 = 1;
    }
    else
    {
      v13 = 14LL;
      v14 = a1->m128i_i64[0];
      v15 = _mm_srli_si128(*a1, 8).m128i_u64[0];
      v64 = *(__m128i *)&off_1802D04C8;
      if ( v15 < 0xE )
        v13 = v15;
      if ( (unsigned int)_o__wcsnicmp(L"TDH_ANSISTRING", v14, v13) || v64.m128i_i32[2] != (_DWORD)v15 )
      {
        v16 = 8LL;
        v17 = a1->m128i_i64[0];
        v18 = _mm_srli_si128(*a1, 8).m128i_u64[0];
        v64 = *(__m128i *)&off_1802D0518;
        if ( v18 < 8 )
          v16 = v18;
        if ( (unsigned int)_o__wcsnicmp(L"TDH_INT8", v17, v16) || v64.m128i_i32[2] != (_DWORD)v18 )
        {
          v19 = 9LL;
          v20 = a1->m128i_i64[0];
          v21 = _mm_srli_si128(*a1, 8).m128i_u64[0];
          v64 = *(__m128i *)&off_1802D0488;
          if ( v21 < 9 )
            v19 = v21;
          if ( (unsigned int)_o__wcsnicmp(L"TDH_UINT8", v20, v19) || v64.m128i_i32[2] != (_DWORD)v21 )
          {
            v22 = 9LL;
            v23 = a1->m128i_i64[0];
            v24 = _mm_srli_si128(*a1, 8).m128i_u64[0];
            v64 = *(__m128i *)&off_1802D0498;
            if ( v24 < 9 )
              v22 = v24;
            if ( (unsigned int)_o__wcsnicmp(L"TDH_INT16", v23, v22) || v64.m128i_i32[2] != (_DWORD)v24 )
            {
              v25 = 10LL;
              v26 = a1->m128i_i64[0];
              v27 = _mm_srli_si128(*a1, 8).m128i_u64[0];
              v64 = *(__m128i *)&off_1802D04B8;
              if ( v27 < 0xA )
                v25 = v27;
              if ( (unsigned int)_o__wcsnicmp(L"TDH_UINT16", v26, v25) || v64.m128i_i32[2] != (_DWORD)v27 )
              {
                v28 = 9LL;
                v29 = a1->m128i_i64[0];
                v30 = _mm_srli_si128(*a1, 8).m128i_u64[0];
                v64 = *(__m128i *)&off_1802D04E8;
                if ( v30 < 9 )
                  v28 = v30;
                if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT32", v29, v28) && v64.m128i_i32[2] == (_DWORD)v30 )
                  goto LABEL_100;
                v31 = 5LL;
                v32 = a1->m128i_i64[0];
                v33 = _mm_srli_si128(*a1, 8).m128i_u64[0];
                v64 = *(__m128i *)&off_1802D0528;
                if ( v33 < 5 )
                  v31 = v33;
                if ( !(unsigned int)_o__wcsnicmp(L"dword", v32, v31) && v64.m128i_i32[2] == (_DWORD)v33 )
                {
LABEL_100:
                  *a2 = 7;
                }
                else
                {
                  v34 = 10LL;
                  v35 = a1->m128i_i64[0];
                  v36 = _mm_srli_si128(*a1, 8).m128i_u64[0];
                  v64 = *(__m128i *)&off_1802D04F8;
                  if ( v36 < 0xA )
                    v34 = v36;
                  if ( (unsigned int)_o__wcsnicmp(L"TDH_UINT32", v35, v34) || v64.m128i_i32[2] != (_DWORD)v36 )
                  {
                    v37 = 9LL;
                    v38 = a1->m128i_i64[0];
                    v39 = _mm_srli_si128(*a1, 8).m128i_u64[0];
                    v64 = *(__m128i *)&off_1802D04A8;
                    if ( v39 < 9 )
                      v37 = v39;
                    if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT64", v38, v37) && v64.m128i_i32[2] == (_DWORD)v39 )
                      goto LABEL_99;
                    v40 = 7LL;
                    v41 = 7LL;
                    v42 = a1->m128i_i64[0];
                    v43 = _mm_srli_si128(*a1, 8).m128i_u64[0];
                    v64 = *(__m128i *)&off_1802D0558;
                    if ( v43 < 7 )
                      v41 = v43;
                    if ( !(unsigned int)_o__wcsnicmp(L"dword64", v42, v41) && v64.m128i_i32[2] == (_DWORD)v43 )
                      goto LABEL_99;
                    v44 = a1->m128i_i64[0];
                    v45 = _mm_srli_si128(*a1, 8).m128i_u64[0];
                    v64 = *(__m128i *)&off_1802D0568;
                    if ( v45 < 7 )
                      v40 = v45;
                    if ( !(unsigned int)_o__wcsnicmp(L"numeric", v44, v40) && v64.m128i_i32[2] == (_DWORD)v45 )
                    {
LABEL_99:
                      *a2 = 9;
                    }
                    else
                    {
                      v46 = *a1;
                      v65 = *(__m128i *)&off_1802D9E70;
                      v64 = v46;
                      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v65.m128i_i64, v64.m128i_i64) )
                      {
                        v47 = *a1;
                        v64 = *(__m128i *)&off_1802D9E60;
                        v65 = v47;
                        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v64.m128i_i64, v65.m128i_i64) )
                        {
                          v48 = *a1;
                          v64 = *(__m128i *)&off_1802D9E50;
                          v65 = v48;
                          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                               v64.m128i_i64,
                                               v65.m128i_i64) )
                          {
                            v49 = *a1;
                            v64 = *(__m128i *)&off_1802D9E40;
                            v65 = v49;
                            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                 v64.m128i_i64,
                                                 v65.m128i_i64) )
                            {
                              v50 = *a1;
                              v64 = *(__m128i *)&off_1802D9EB0;
                              v65 = v50;
                              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                   v64.m128i_i64,
                                                   v65.m128i_i64) )
                              {
                                v51 = *a1;
                                v64 = *(__m128i *)&off_1802D9EA0;
                                v65 = v51;
                                if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                     v64.m128i_i64,
                                                     v65.m128i_i64) )
                                {
                                  v52 = *a1;
                                  v64 = *(__m128i *)&off_1802D9E90;
                                  v65 = v52;
                                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                       v64.m128i_i64,
                                                       v65.m128i_i64) )
                                  {
                                    v53 = *a1;
                                    v64 = *(__m128i *)&off_1802D9E80;
                                    v65 = v53;
                                    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                         v64.m128i_i64,
                                                         v65.m128i_i64) )
                                    {
                                      v54 = *a1;
                                      v64 = *(__m128i *)&off_1802D9EF0;
                                      v65 = v54;
                                      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                           v64.m128i_i64,
                                                           v65.m128i_i64) )
                                      {
                                        v55 = *a1;
                                        v64 = *(__m128i *)&off_1802D9EE0;
                                        v65 = v55;
                                        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                             v64.m128i_i64,
                                                             v65.m128i_i64) )
                                        {
                                          v56 = *a1;
                                          v64 = *(__m128i *)&off_1802D9ED0;
                                          v65 = v56;
                                          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                               v64.m128i_i64,
                                                               v65.m128i_i64) )
                                          {
                                            v57 = *a1;
                                            v64 = *(__m128i *)&off_1802D9EC0;
                                            v65 = v57;
                                            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                                 v64.m128i_i64,
                                                                 v65.m128i_i64) )
                                            {
                                              v58 = *a1;
                                              v64 = *(__m128i *)&off_1802D9F30;
                                              v65 = v58;
                                              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                                   v64.m128i_i64,
                                                                   v65.m128i_i64) )
                                              {
                                                v59 = *a1;
                                                v64 = *(__m128i *)&off_1802D9F20;
                                                v65 = v59;
                                                if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                                     v64.m128i_i64,
                                                                     v65.m128i_i64) )
                                                {
                                                  v60 = *a1;
                                                  v64 = *(__m128i *)&off_1802D9F10;
                                                  v65 = v60;
                                                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                                       v64.m128i_i64,
                                                                       v65.m128i_i64) )
                                                  {
                                                    v61 = *a1;
                                                    v64 = *(__m128i *)&off_1802D9F00;
                                                    v65 = v61;
                                                    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                                         v64.m128i_i64,
                                                                         v65.m128i_i64) )
                                                    {
                                                      v62 = *a1;
                                                      v64 = *(__m128i *)&off_1802D9F40;
                                                      v65 = v62;
                                                      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                                           v64.m128i_i64,
                                                                           v65.m128i_i64) )
                                                      {
                                                        wil::details::in1diag3::Return_Hr(
                                                          retaddr,
                                                          (void *)0x271,
                                                          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                                                          (const char *)0x87C52435LL);
                                                        return 2277844021LL;
                                                      }
                                                      *a2 = 23;
                                                    }
                                                    else
                                                    {
                                                      *a2 = 301;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    *a2 = 22;
                                                  }
                                                }
                                                else
                                                {
                                                  *a2 = 300;
                                                }
                                              }
                                              else
                                              {
                                                *a2 = 21;
                                              }
                                            }
                                            else
                                            {
                                              *a2 = 20;
                                            }
                                          }
                                          else
                                          {
                                            *a2 = 19;
                                          }
                                        }
                                        else
                                        {
                                          *a2 = 18;
                                        }
                                      }
                                      else
                                      {
                                        *a2 = 17;
                                      }
                                    }
                                    else
                                    {
                                      *a2 = 16;
                                    }
                                  }
                                  else
                                  {
                                    *a2 = 15;
                                  }
                                }
                                else
                                {
                                  *a2 = 25;
                                }
                              }
                              else
                              {
                                *a2 = 14;
                              }
                            }
                            else
                            {
                              *a2 = 13;
                            }
                          }
                          else
                          {
                            *a2 = 12;
                          }
                        }
                        else
                        {
                          *a2 = 11;
                        }
                      }
                      else
                      {
                        *a2 = 10;
                      }
                    }
                  }
                  else
                  {
                    *a2 = 8;
                  }
                }
              }
              else
              {
                *a2 = 6;
              }
            }
            else
            {
              *a2 = v64.m128i_i32[2] - v24 + 5;
            }
          }
          else
          {
            *a2 = 4;
          }
        }
        else
        {
          *a2 = 3;
        }
      }
      else
      {
        *a2 = 2;
      }
    }
  }
  else
  {
    *a2 &= v64.m128i_i32[2] - v5;
  }
  return 0LL;
}
