/*
 * XREFs of ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800EA1C8
 * Callers:
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EB820 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EF600 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800F1670 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180137CF0 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180203A50 (-ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(__m128i *a1, _QWORD *a2)
{
  __m128i v2; // xmm2
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  __int64 v7; // r8
  int v8; // eax
  int v9; // edi
  __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  __int64 v12; // r8
  int v13; // eax
  int v14; // edi
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  __int64 v17; // r8
  int v18; // eax
  int v19; // edi
  __int64 v20; // rcx
  unsigned __int64 v21; // rdi
  __int64 v22; // r8
  int v23; // eax
  int v24; // edi
  __int64 v25; // rcx
  unsigned __int64 v26; // rdi
  __int64 v27; // r8
  int v28; // eax
  int v29; // edi
  __int64 v30; // rcx
  unsigned __int64 v31; // rdi
  __int64 v32; // r8
  int v33; // eax
  int v34; // edi
  __int64 v35; // rcx
  unsigned __int64 v36; // rdi
  __int64 v37; // r8
  int v38; // eax
  int v39; // edi
  __int64 v40; // rcx
  unsigned __int64 v41; // rdi
  __int64 v42; // r8
  int v43; // eax
  int v44; // edi
  __int64 v45; // rcx
  unsigned __int64 v46; // rdi
  __int64 v47; // r8
  int v48; // eax
  int v49; // edi
  __int64 v50; // rcx
  unsigned __int64 v51; // rdi
  __int64 v52; // r8
  int v53; // eax
  int v54; // edi
  __int64 v55; // rcx
  unsigned __int64 v56; // rdi
  __int64 v57; // r8
  int v58; // eax
  int v59; // edi
  __int64 v60; // rcx
  unsigned __int64 v61; // rdi
  __int64 v62; // r8
  int v63; // eax
  int v64; // edi
  int v66; // eax
  __m128i v67; // xmm1
  __int128 v68; // [rsp+20h] [rbp-20h] BYREF
  __m128i v69; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v71; // [rsp+70h] [rbp+30h]

  v2 = *a1;
  v5 = a1->m128i_i64[0];
  v6 = _mm_srli_si128(v2, 8).m128i_u64[0];
  v7 = v6;
  v68 = *(_OWORD *)&off_1802CF8B0;
  if ( v6 > 5 )
    v7 = 5LL;
  v8 = _o__wcsnicmp(v5, L"equal", v7);
  if ( v8 )
    v9 = v8;
  else
    v9 = v6 - DWORD2(v68);
  if ( !v9 )
  {
    HIDWORD(v71) = 0;
    goto LABEL_62;
  }
  v10 = a1->m128i_i64[0];
  v11 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v12 = v11;
  v68 = *(_OWORD *)&off_1802CFD90;
  if ( v11 > 8 )
    v12 = 8LL;
  v13 = _o__wcsnicmp(v10, L"notequal", v12);
  if ( v13 )
    v14 = v13;
  else
    v14 = v11 - DWORD2(v68);
  if ( !v14 )
  {
    HIDWORD(v71) = 1;
    goto LABEL_62;
  }
  v15 = a1->m128i_i64[0];
  v16 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v17 = v16;
  v68 = *(_OWORD *)&off_1802CFD50;
  if ( v16 > 0xB )
    v17 = 11LL;
  v18 = _o__wcsnicmp(v15, L"greaterthan", v17);
  if ( v18 )
    v19 = v18;
  else
    v19 = v16 - DWORD2(v68);
  if ( !v19 )
  {
    HIDWORD(v71) = 2;
    goto LABEL_62;
  }
  v20 = a1->m128i_i64[0];
  v21 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v22 = v21;
  v68 = *(_OWORD *)&off_1802CFD80;
  if ( v21 > 8 )
    v22 = 8LL;
  v23 = _o__wcsnicmp(v20, L"lessthan", v22);
  if ( v23 )
    v24 = v23;
  else
    v24 = v21 - DWORD2(v68);
  if ( !v24 )
  {
    HIDWORD(v71) = 3;
    goto LABEL_62;
  }
  v25 = a1->m128i_i64[0];
  v26 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v27 = v26;
  v68 = *(_OWORD *)&off_1802CFD70;
  if ( v26 > 0x10 )
    v27 = 16LL;
  v28 = _o__wcsnicmp(v25, L"greaterthanequal", v27);
  if ( v28 )
    v29 = v28;
  else
    v29 = v26 - DWORD2(v68);
  if ( !v29 )
  {
    v66 = 4;
    goto LABEL_66;
  }
  v30 = a1->m128i_i64[0];
  v31 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v32 = v31;
  v68 = *(_OWORD *)&off_1802CFDA0;
  if ( v31 > 0xD )
    v32 = 13LL;
  v33 = _o__wcsnicmp(v30, L"lessthanequal", v32);
  if ( v33 )
    v34 = v33;
  else
    v34 = v31 - DWORD2(v68);
  if ( !v34 )
  {
    HIDWORD(v71) = 5;
    goto LABEL_62;
  }
  v35 = a1->m128i_i64[0];
  v36 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v37 = v36;
  v68 = *(_OWORD *)&off_1802CFD40;
  if ( v36 > 5 )
    v37 = 5LL;
  v38 = _o__wcsnicmp(v35, L"regex", v37);
  if ( v38 )
    v39 = v38;
  else
    v39 = v36 - DWORD2(v68);
  if ( !v39 )
  {
    v66 = 6;
    goto LABEL_66;
  }
  v40 = a1->m128i_i64[0];
  v41 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v42 = v41;
  v68 = *(_OWORD *)&off_1802CFD60;
  if ( v41 > 8 )
    v42 = 8LL;
  v43 = _o__wcsnicmp(v40, L"notregex", v42);
  if ( v43 )
    v44 = v43;
  else
    v44 = v41 - DWORD2(v68);
  if ( !v44 )
  {
    v66 = 7;
LABEL_66:
    HIDWORD(v71) = v66;
    goto LABEL_62;
  }
  v45 = a1->m128i_i64[0];
  v46 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v47 = v46;
  v68 = *(_OWORD *)&off_1802CFEC0;
  if ( v46 > 4 )
    v47 = 4LL;
  v48 = _o__wcsnicmp(v45, L"like", v47);
  if ( v48 )
    v49 = v48;
  else
    v49 = v46 - DWORD2(v68);
  if ( !v49 )
  {
    HIDWORD(v71) = 8;
    goto LABEL_62;
  }
  v50 = a1->m128i_i64[0];
  v51 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v52 = v51;
  v68 = *(_OWORD *)&off_1802CFEE0;
  if ( v51 > 7 )
    v52 = 7LL;
  v53 = _o__wcsnicmp(v50, L"notlike", v52);
  if ( v53 )
    v54 = v53;
  else
    v54 = v51 - DWORD2(v68);
  if ( !v54 )
  {
    v66 = 9;
    goto LABEL_66;
  }
  v55 = a1->m128i_i64[0];
  v56 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v57 = v56;
  v68 = *(_OWORD *)&off_1802CFEB0;
  if ( v56 > 6 )
    v57 = 6LL;
  v58 = _o__wcsnicmp(v55, L"exists", v57);
  if ( v58 )
    v59 = v58;
  else
    v59 = v56 - DWORD2(v68);
  if ( !v59 )
  {
    HIDWORD(v71) = 10;
    goto LABEL_62;
  }
  v60 = a1->m128i_i64[0];
  v61 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v62 = v61;
  v68 = *(_OWORD *)&off_1802CFED0;
  if ( v61 > 9 )
    v62 = 9LL;
  v63 = _o__wcsnicmp(v60, L"notexists", v62);
  if ( v63 )
    v64 = v63;
  else
    v64 = v61 - DWORD2(v68);
  if ( !v64 )
  {
    HIDWORD(v71) = 11;
LABEL_62:
    LOBYTE(v71) = 1;
    *a2 = v71;
    return 0LL;
  }
  v67 = *a1;
  v68 = *(_OWORD *)&off_1802DAD10;
  v69 = v67;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v69.m128i_i64, (__int64 *)&v68) )
  {
    HIDWORD(v71) = 12;
    goto LABEL_62;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB4,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
    (const char *)0x87C52431LL,
    v68);
  return 2277844017LL;
}
