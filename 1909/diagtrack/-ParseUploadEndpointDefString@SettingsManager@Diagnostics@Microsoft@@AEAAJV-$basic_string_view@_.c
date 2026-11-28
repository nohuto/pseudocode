/*
 * XREFs of ?ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NAEAUUploadEndpointDef@23@@Z @ 0x1800AB8EC
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800A9378 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D84 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x18004191C (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x18006D6E8 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??4?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A14E4 (--4-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 *     ?at@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@_K@Z @ 0x1800B1698 (-at@-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Mic.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseUploadEndpointDefString(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        char a4,
        __int64 a5)
{
  _WORD *v7; // rax
  _WORD *v8; // rax
  unsigned __int64 v9; // r15
  __int64 v10; // r12
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v13; // r10d
  const char *v14; // r9
  __int64 result; // rax
  const GUID *v16; // r8
  const GUID *v17; // r9
  unsigned __int64 *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  unsigned __int64 v22; // r14
  __int64 v23; // r15
  const GUID *v24; // r8
  const GUID *v25; // r9
  __int64 *v26; // rax
  const GUID *v27; // r8
  const GUID *v28; // r9
  unsigned __int64 *v29; // rax
  unsigned __int64 *v30; // rax
  const GUID *v31; // r8
  const GUID *v32; // r9
  __int16 v33; // [rsp+30h] [rbp-108h]
  __int128 v34; // [rsp+40h] [rbp-F8h] BYREF
  __int128 v35; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v37; // [rsp+68h] [rbp-D0h]
  __int64 v38; // [rsp+78h] [rbp-C0h]
  __int64 v39[3]; // [rsp+80h] [rbp-B8h] BYREF
  _QWORD v40[2]; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-90h]
  unsigned __int64 v42; // [rsp+B0h] [rbp-88h]
  _BYTE pData[32]; // [rsp+C0h] [rbp-78h] BYREF
  int *v44; // [rsp+E0h] [rbp-58h]
  __int64 v45; // [rsp+E8h] [rbp-50h]
  __int64 v46; // [rsp+F0h] [rbp-48h]
  int v47; // [rsp+F8h] [rbp-40h] BYREF
  int v48; // [rsp+FCh] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v38 = -2LL;
  *(_BYTE *)(a5 + 64) = a4;
  try
  {
    std::wstring::assign((char *)(a5 + 80), L"Invalid", 7uLL);
    v7 = (_WORD *)a5;
    if ( *(_QWORD *)(a5 + 24) >= 8uLL )
      v7 = *(_WORD **)a5;
    *(_QWORD *)(a5 + 16) = 0LL;
    *v7 = 0;
    v8 = (_WORD *)(a5 + 32);
    if ( *(_QWORD *)(a5 + 56) >= 8uLL )
      v8 = *(_WORD **)(a5 + 32);
    *(_QWORD *)(a5 + 48) = 0LL;
    *v8 = 0;
    v9 = a2[1];
    v10 = *a2;
    if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, v9, 0LL, 46) == -1 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v44 = &v47;
        v45 = 2LL;
        v46 = v10;
        v47 = 2 * v9;
        v48 = v13;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DBA29, v11, v12, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB8D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    *(_QWORD *)&v34 = L".";
    *((_QWORD *)&v34 + 1) = 1LL;
    v35 = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::String::Split((__int64)&v36, (__int64)&v35, (__int64)&v34);
    if ( (v37 - v36) >> 5 != 2 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v44 = &v47;
        v45 = 2LL;
        v46 = v10;
        v47 = 2 * v9;
        v48 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DBA87, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB9A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL);
      std::vector<std::wstring>::_Tidy(&v36);
      return 2147942487LL;
    }
    std::vector<Microsoft::Diagnostics::AggregateField>::at(&v36, 0LL);
    std::wstring::wstring((__int64)v40);
    v18 = (unsigned __int64 *)std::vector<Microsoft::Diagnostics::AggregateField>::at(&v36, 1LL);
    std::wstring::operator=((char *)(a5 + 80), v18);
    v35 = *(_OWORD *)&off_18029F050;
    v19 = v40;
    if ( v42 >= 8 )
      v19 = (_QWORD *)v40[0];
    *(_QWORD *)&v34 = v19;
    *((_QWORD *)&v34 + 1) = v41;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v34, (__int64)&v35) )
    {
      v33 = 1;
      goto LABEL_28;
    }
    v35 = *(_OWORD *)&off_18029F060;
    v20 = v40;
    if ( v42 >= 8 )
      v20 = (_QWORD *)v40[0];
    *(_QWORD *)&v34 = v20;
    *((_QWORD *)&v34 + 1) = v41;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v34, (__int64)&v35) )
    {
      v33 = 257;
      goto LABEL_28;
    }
    v35 = *(_OWORD *)&off_18029F070;
    v21 = v40;
    if ( v42 >= 8 )
      v21 = (_QWORD *)v40[0];
    *(_QWORD *)&v34 = v21;
    *((_QWORD *)&v34 + 1) = v41;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v34, (__int64)&v35) )
    {
      v33 = 513;
LABEL_28:
      *(_WORD *)(a5 + 72) = v33;
      v22 = a3[1];
      v23 = *a3;
      if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*a3, v22, 0LL, 124) == -1 )
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        {
          v44 = &v47;
          v45 = 2LL;
          v46 = v23;
          v47 = 2 * v22;
          v48 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB9CF, v24, v25, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBC5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x80070057LL);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::vector<std::wstring>::_Tidy(&v36);
        return 2147942487LL;
      }
      else
      {
        *(_QWORD *)&v34 = L"|";
        *((_QWORD *)&v34 + 1) = 1LL;
        v35 = v34;
        v34 = *(_OWORD *)a3;
        v26 = (__int64 *)Microsoft::Diagnostics::Utils::String::Split((__int64)v39, (__int64)&v34, (__int64)&v35);
        std::vector<std::wstring>::operator=(&v36, v26);
        std::vector<std::wstring>::_Tidy(v39);
        if ( (v37 - v36) >> 5 == 2 )
        {
          v29 = (unsigned __int64 *)std::vector<Microsoft::Diagnostics::AggregateField>::at(&v36, 0LL);
          std::wstring::operator=((char *)a5, v29);
          v30 = (unsigned __int64 *)std::vector<Microsoft::Diagnostics::AggregateField>::at(&v36, 1LL);
          std::wstring::operator=((char *)(a5 + 32), v30);
          std::wstring::_Tidy_deallocate((__int64)v40);
          std::vector<std::wstring>::_Tidy(&v36);
          return 0LL;
        }
        else
        {
          if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
          {
            v44 = &v47;
            v45 = 2LL;
            v46 = v23;
            v47 = 2 * v22;
            v48 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB8C3, v27, v28, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBD2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)0x80070057LL);
          std::wstring::_Tidy_deallocate((__int64)v40);
          std::vector<std::wstring>::_Tidy(&v36);
          return 2147942487LL;
        }
      }
    }
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v44 = &v47;
      v45 = 2LL;
      v46 = v10;
      v47 = 2 * v9;
      v48 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB96E, v31, v32, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate((__int64)v40);
    std::vector<std::wstring>::_Tidy(&v36);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBDA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v14);
  }
  return result;
}
