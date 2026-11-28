/*
 * XREFs of ?ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NAEAUUploadEndpointDef@23@@Z @ 0x1800B4570
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800B23C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007310C (--4-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180074D38 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?at@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@_K@Z @ 0x1800BBE1C (-at@-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Mic.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseUploadEndpointDefString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5)
{
  _WORD *v7; // rax
  _WORD *v8; // rax
  const GUID *v9; // r9
  const GUID *v10; // r8
  int v11; // r10d
  __int64 v12; // r11
  __int64 result; // rax
  const GUID *v14; // r8
  const GUID *v15; // r9
  int v16; // ecx
  __int64 v17; // rax
  unsigned __int64 *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  const GUID *v22; // r8
  const GUID *v23; // r9
  int v24; // r10d
  __int64 v25; // r11
  __int64 *v26; // rax
  const GUID *v27; // r8
  const GUID *v28; // r9
  int v29; // ecx
  __int64 v30; // rax
  unsigned __int64 *v31; // rax
  unsigned __int64 *v32; // rax
  const GUID *v33; // r8
  const GUID *v34; // r9
  int v35; // ecx
  __int64 v36; // rax
  __int16 v37; // [rsp+30h] [rbp-108h]
  __m128i v38; // [rsp+40h] [rbp-F8h] BYREF
  __m128i v39; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v41; // [rsp+68h] [rbp-D0h]
  __int64 v42; // [rsp+78h] [rbp-C0h]
  __int64 v43[3]; // [rsp+80h] [rbp-B8h] BYREF
  _QWORD v44[2]; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-90h]
  unsigned __int64 v46; // [rsp+B0h] [rbp-88h]
  _BYTE pData[32]; // [rsp+C0h] [rbp-78h] BYREF
  int *v48; // [rsp+E0h] [rbp-58h]
  __int64 v49; // [rsp+E8h] [rbp-50h]
  __int64 v50; // [rsp+F0h] [rbp-48h]
  int v51; // [rsp+F8h] [rbp-40h] BYREF
  int v52; // [rsp+FCh] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v42 = -2LL;
  *(_BYTE *)(a5 + 64) = a4;
  try
  {
    std::wstring::assign((char *)(a5 + 80), L"Invalid", 7uLL);
    *(_QWORD *)(a5 + 16) = 0LL;
    v7 = (_WORD *)a5;
    if ( *(_QWORD *)(a5 + 24) >= 8uLL )
      v7 = *(_WORD **)a5;
    *v7 = 0;
    *(_QWORD *)(a5 + 48) = 0LL;
    v8 = (_WORD *)(a5 + 32);
    if ( *(_QWORD *)(a5 + 56) >= 8uLL )
      v8 = *(_WORD **)(a5 + 32);
    *v8 = 0;
    if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 46) == -1 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v48 = &v51;
        v49 = 2LL;
        v50 = v12;
        v51 = 2 * v11;
        v52 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ADABC, v10, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 2147942487LL;
    }
    v38.m128i_i64[0] = (__int64)L".";
    v38.m128i_i64[1] = 1LL;
    v39 = *(__m128i *)a2;
    Microsoft::Diagnostics::Utils::String::Split((__int64)&v40, &v39, &v38);
    if ( (v41 - v40) >> 5 != 2 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v16 = *(_DWORD *)(a2 + 8);
        v17 = *(_QWORD *)a2;
        v48 = &v51;
        v49 = 2LL;
        v50 = v17;
        v51 = 2 * v16;
        v52 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ADB1A, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::vector<std::wstring>::_Tidy(&v40);
      return 2147942487LL;
    }
    std::vector<Microsoft::Diagnostics::AggregateField>::at(&v40, 0LL);
    std::wstring::wstring((__int64)v44);
    v18 = (unsigned __int64 *)std::vector<Microsoft::Diagnostics::AggregateField>::at(&v40, 1LL);
    std::wstring::operator=((char *)(a5 + 80), v18);
    v39 = *(__m128i *)&off_18026F010;
    v19 = v44;
    if ( v46 >= 8 )
      v19 = (_QWORD *)v44[0];
    v38.m128i_i64[0] = (__int64)v19;
    v38.m128i_i64[1] = v45;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v38, &v39) )
    {
      v39 = *(__m128i *)&off_18026F020;
      v20 = v44;
      if ( v46 >= 8 )
        v20 = (_QWORD *)v44[0];
      v38.m128i_i64[0] = (__int64)v20;
      v38.m128i_i64[1] = v45;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v38, &v39) )
      {
        v39 = *(__m128i *)&off_18026F030;
        v21 = v44;
        if ( v46 >= 8 )
          v21 = (_QWORD *)v44[0];
        v38.m128i_i64[0] = (__int64)v21;
        v38.m128i_i64[1] = v45;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v38, &v39) )
        {
          if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
          {
            v35 = *(_DWORD *)(a2 + 8);
            v36 = *(_QWORD *)a2;
            v48 = &v51;
            v49 = 2LL;
            v50 = v36;
            v51 = 2 * v35;
            v52 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ADA01, v33, v34, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
LABEL_42:
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::vector<std::wstring>::_Tidy(&v40);
          return 2147942487LL;
        }
        v37 = 513;
      }
      else
      {
        v37 = 257;
      }
    }
    else
    {
      v37 = 1;
    }
    *(_WORD *)(a5 + 72) = v37;
    if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a3, *(_QWORD *)(a3 + 8), 0LL, 124) == -1 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v48 = &v51;
        v49 = 2LL;
        v50 = v25;
        v51 = 2 * v24;
        v52 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ADA62, v22, v23, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      v38.m128i_i64[0] = (__int64)L"|";
      v38.m128i_i64[1] = 1LL;
      v39 = v38;
      v38 = *(__m128i *)a3;
      v26 = (__int64 *)Microsoft::Diagnostics::Utils::String::Split((__int64)v43, &v38, &v39);
      std::vector<std::wstring>::operator=(&v40, v26);
      std::vector<std::wstring>::_Tidy(v43);
      if ( (v41 - v40) >> 5 == 2 )
      {
        v31 = (unsigned __int64 *)std::vector<Microsoft::Diagnostics::AggregateField>::at(&v40, 0LL);
        std::wstring::operator=((char *)a5, v31);
        v32 = (unsigned __int64 *)std::vector<Microsoft::Diagnostics::AggregateField>::at(&v40, 1LL);
        std::wstring::operator=((char *)(a5 + 32), v32);
        std::wstring::_Tidy_deallocate((__int64)v44);
        std::vector<std::wstring>::_Tidy(&v40);
        return 0LL;
      }
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v29 = *(_DWORD *)(a3 + 8);
        v30 = *(_QWORD *)a3;
        v48 = &v51;
        v49 = 2LL;
        v50 = v30;
        v51 = 2 * v29;
        v52 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD9A6, v27, v28, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    goto LABEL_42;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAD2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           (const char *)v9);
  }
  return result;
}
