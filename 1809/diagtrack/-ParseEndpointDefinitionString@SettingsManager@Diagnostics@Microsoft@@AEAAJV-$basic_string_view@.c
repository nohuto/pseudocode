/*
 * XREFs of ?ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VSettingsType@Diagnostics@Microsoft@@@better_enums@@AEAU?$optional@VSettingsPriority@Diagnostics@Microsoft@@@7@@Z @ 0x1800B18B0
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800B23C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseEndpointDefinitionString(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // r15
  __int64 v10; // rcx
  __int128 v11; // xmm6
  int v12; // eax
  const GUID *v13; // r9
  __int128 v14; // xmm6
  const GUID *v15; // r8
  __int64 result; // rax
  const GUID *v17; // r8
  int v18; // ecx
  __int64 v19; // rax
  int v20; // [rsp+30h] [rbp-D8h]
  __int128 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h]
  _BYTE pData[32]; // [rsp+80h] [rbp-88h] BYREF
  int *v26; // [rsp+A0h] [rbp-68h]
  __int64 v27; // [rsp+A8h] [rbp-60h]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  int v29; // [rsp+B8h] [rbp-50h] BYREF
  int v30; // [rsp+BCh] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v24 = -2LL;
  v7 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 46);
  v9 = v7;
  *(_QWORD *)&v21 = v10;
  if ( v7 != -1 )
    v8 = v7;
  *((_QWORD *)&v21 + 1) = v8;
  v22 = *(_OWORD *)&off_18026F1E0;
  v11 = v21;
  v12 = Microsoft::Diagnostics::Utils::String::ICompare(&v21, &v22);
  try
  {
    if ( v12 )
    {
      v22 = *(_OWORD *)&off_18026F1C0;
      v21 = v11;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v21, &v22) )
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        {
          v18 = *(_DWORD *)(a2 + 8);
          v19 = *(_QWORD *)a2;
          v26 = &v29;
          v27 = 2LL;
          v28 = v19;
          v29 = 2 * v18;
          v30 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ADBC6, v17, v13, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        return 2147942487LL;
      }
      HIWORD(v20) = 1;
    }
    else
    {
      HIWORD(v20) = 0;
    }
    LOBYTE(v20) = 1;
    *a3 = v20;
    LOBYTE(v20) = 1;
    HIWORD(v20) = 2;
    *a4 = v20;
    if ( v9 == -1 )
      return 0LL;
    std::wstring_view::substr((_QWORD *)a2, (__int64 *)&v21, v9 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v22 = *(_OWORD *)&off_18026F1D0;
    v14 = v21;
    v23 = v21;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v23, &v22) )
    {
      HIWORD(v20) = 2;
LABEL_15:
      LOBYTE(v20) = 1;
      *a4 = v20;
      return 0LL;
    }
    v23 = *(_OWORD *)&off_18026F1A0;
    v22 = v14;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v23) )
    {
      HIWORD(v20) = 1;
      goto LABEL_15;
    }
    v23 = *(_OWORD *)&Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue;
    v22 = v14;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v23) )
    {
      HIWORD(v20) = 0;
      goto LABEL_15;
    }
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v26 = &v29;
      v27 = 2LL;
      v28 = v21;
      v29 = 2 * DWORD2(v21);
      v30 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ADB79, v15, v13, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA5F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           (const char *)v13);
  }
  return result;
}
