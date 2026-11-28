/*
 * XREFs of ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x180142E6C
 * Callers:
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800549A0 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800F9600 (-ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EDB50 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@_NAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18020CAB4 (-CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(__m128i *a1, char a2, _QWORD *a3)
{
  __m128i v3; // xmm1
  unsigned __int64 v5; // xmm0_8
  __int64 v8; // r8
  unsigned __int64 v9; // xmm0_8
  __int64 v10; // r8
  unsigned __int64 v11; // xmm0_8
  __int64 v12; // r8
  int v13; // eax
  int v14; // esi
  __int64 v15; // r8
  unsigned __int64 v16; // xmm0_8
  unsigned __int64 v17; // xmm0_8
  __int64 v18; // r8
  int v19; // eax
  int v20; // esi
  __m128i v22; // xmm0
  __m128i v23; // xmm0
  __m128i v24; // xmm0
  __m128i v25; // xmm0
  __m128i v26; // xmm0
  __m128i v27; // xmm0
  __m128i v28; // xmm0
  __m128i v29; // xmm0
  __m128i v30; // xmm0
  const wchar_t *v31; // [rsp+20h] [rbp-20h] BYREF
  __int64 v32; // [rsp+28h] [rbp-18h]
  __m128i v33; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v3 = *a1;
  *a3 = -2147483646LL;
  v5 = _mm_srli_si128(v3, 8).m128i_u64[0];
  v8 = 17LL;
  if ( v5 < 0x11 )
    v8 = v5;
  if ( !(unsigned int)_o__wcsnicmp(L"HKEY_CLASSES_ROOT", v3.m128i_i64[0], v8) && (_DWORD)v5 == 17 )
    goto LABEL_23;
  v9 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v10 = 4LL;
  if ( v9 < 4 )
    v10 = v9;
  if ( !(unsigned int)_o__wcsnicmp(L"HKCR", a1->m128i_i64[0], v10) && (_DWORD)v9 == 4 )
  {
LABEL_23:
    *a3 = 0xFFFFFFFF80000000uLL;
    return 0LL;
  }
  v11 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v12 = 19LL;
  if ( v11 < 0x13 )
    v12 = v11;
  v13 = _o__wcsnicmp(L"HKEY_CURRENT_CONFIG", a1->m128i_i64[0], v12);
  if ( v13 )
    v14 = v13;
  else
    v14 = 19 - v11;
  if ( !v14 )
    goto LABEL_27;
  v15 = 4LL;
  v16 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v16 < 4 )
    v15 = v16;
  if ( !(unsigned int)_o__wcsnicmp(L"HKCC", a1->m128i_i64[0], v15) && (_DWORD)v16 == 4 )
  {
LABEL_27:
    *a3 = -2147483643LL;
    return 0LL;
  }
  v17 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v18 = 18LL;
  if ( v17 < 0x12 )
    v18 = v17;
  v19 = _o__wcsnicmp(L"HKEY_LOCAL_MACHINE", a1->m128i_i64[0], v18);
  if ( v19 )
    v20 = v19;
  else
    v20 = 18 - v17;
  if ( !v20
    || (v22 = *a1,
        v31 = L"HKLM",
        v32 = 4LL,
        v33 = v22,
        !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v31, v33.m128i_i64)) )
  {
    *a3 = -2147483646LL;
    return 0LL;
  }
  v23 = *a1;
  v31 = L"HKEY_PERFORMANCE_DATA";
  v33 = v23;
  v32 = 21LL;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v31, v33.m128i_i64) )
  {
    *a3 = -2147483644LL;
    return 0LL;
  }
  v24 = *a1;
  v31 = L"HKEY_PERFORMANCE_NLSTEXT";
  v32 = 24LL;
  v33 = v24;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v31, v33.m128i_i64) )
  {
    *a3 = -2147483552LL;
    return 0LL;
  }
  v25 = *a1;
  v31 = L"HKEY_PERFORMANCE_TEXT";
  v32 = 21LL;
  v33 = v25;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v31, v33.m128i_i64) )
  {
    *a3 = -2147483568LL;
    return 0LL;
  }
  v26 = *a1;
  v31 = L"HKEY_USERS";
  v32 = 10LL;
  v33 = v26;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v31, v33.m128i_i64)
    || (v27 = *a1,
        v31 = L"HKU",
        v32 = 3LL,
        v33 = v27,
        !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v31, v33.m128i_i64)) )
  {
    *a3 = -2147483645LL;
    return 0LL;
  }
  if ( a2 )
  {
    v28 = *a1;
    v31 = L"HKEY_CURRENT_USER";
    v32 = 17LL;
    v33 = v28;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v31, v33.m128i_i64) )
      goto LABEL_45;
  }
  v29 = *a1;
  v31 = L"HKCU";
  v32 = 4LL;
  v33 = v29;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v31, v33.m128i_i64) )
  {
LABEL_45:
    *a3 = -2147483647LL;
    return 0LL;
  }
  if ( a2 )
  {
    v30 = *a1;
    v31 = L"HKEY_CURRENT_USER_LOCAL_SETTINGS";
    v32 = 32LL;
    v33 = v30;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v31, v33.m128i_i64) )
    {
      *a3 = -2147483641LL;
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B9,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
    (const char *)0x87C52433LL);
  return 2277844019LL;
}
