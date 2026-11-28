/*
 * XREFs of ?GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@11_N@Z @ 0x180269FDC
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800EBF00 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180082944 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800ACB7C (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800AD180 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x1800DBB70 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800EB490 (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrlImpl(
        __int64 a1,
        _OWORD *a2,
        char a3,
        __m128i *a4,
        __m128i *a5,
        __m128i *a6,
        char a7)
{
  unsigned __int64 v10; // rdx
  unsigned int *v11; // rax
  int v12; // eax
  __m128i v14; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v15; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v16; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+70h] [rbp-90h]
  char *v18[123]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v19[3]; // [rsp+458h] [rbp+358h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+3C8h]

  v14.m128i_i64[0] = (__int64)a2;
  if ( a6->m128i_i64[1] )
  {
    *(_QWORD *)&v17 = 0LL;
    *((_QWORD *)&v17 + 1) = 7LL;
    LOWORD(v16) = 0;
    if ( !a5->m128i_i64[1]
      || (std::wstring::assign<std::wstring_view,void>((void **)&v16, a5), !(_QWORD)v17)
      || std::_Traits_equal<std::char_traits<wchar_t>>(
           a4->m128i_i64[0],
           _mm_srli_si128(*a4, 8).m128i_i64[0],
           Microsoft::Diagnostics::AsimovEndpointConfig::k_sandboxRegion,
           7LL) )
    {
      std::wstring::assign<std::wstring_view,void>((void **)&v16, a6);
    }
    v14 = *(__m128i *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_sandboxRegion;
    v15 = *a4;
    if ( std::operator!=<wchar_t,std::char_traits<wchar_t>>(&v15, &v14) && !a3 && a7 )
    {
      v10 = std::wstring::find(&v16, L"v10", 0LL);
      if ( v10 == -1LL )
      {
        v14.m128i_i64[0] = (__int64)L"AsimovEndpointConfig_MalformedUrl_ProcessorModeMissingV10_0";
        v14.m128i_i64[1] = 59LL;
        v15 = v14;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v18,
          (__int64)&v15,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v14.m128i_i64[0] = (__int64)L"endpoint";
        v14.m128i_i64[1] = 8LL;
        v15 = v14;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v18, v19, &v15, &v16);
        v15 = 0LL;
        v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v14,
                (__int64)&v15);
        v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
                *v11);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xC8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovendpointconfig.cpp",
            (const char *)(unsigned int)v12);
        std::wstring::wstring((__int64)a2, (__int64)&unk_180383CF0);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v18);
        goto LABEL_16;
      }
      std::wstring::replace(
        &v16,
        v10,
        0xFFFFFFFFFFFFFFFFuLL,
        (char *)Microsoft::Diagnostics::AsimovEndpointConfig::k_m365UploadEventTargetSuffix,
        _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_m365UploadEventTargetSuffix, 8).m128i_u64[0]);
    }
    *a2 = v16;
    a2[1] = v17;
    *(_QWORD *)&v17 = 0LL;
    *((_QWORD *)&v17 + 1) = 7LL;
    LOWORD(v16) = 0;
LABEL_16:
    std::wstring::_Tidy_deallocate((char **)&v16);
    return a2;
  }
  std::wstring::wstring((__int64)a2, (__int64)&unk_180383CF0);
  return a2;
}
