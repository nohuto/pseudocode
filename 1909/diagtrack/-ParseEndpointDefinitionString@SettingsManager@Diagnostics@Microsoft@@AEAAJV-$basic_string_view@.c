/*
 * XREFs of ?ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VSettingsType@Diagnostics@Microsoft@@@better_enums@@AEAU?$optional@VSettingsPriority@Diagnostics@Microsoft@@@7@@Z @ 0x1800A87FC
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800A9378 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x18004191C (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180064560 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseEndpointDefinitionString(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  unsigned __int64 v7; // rbx
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // r14
  unsigned __int64 v11; // rcx
  __int128 v12; // xmm6
  int v13; // eax
  const char *v14; // r9
  __int128 v15; // xmm6
  const GUID *v16; // r8
  const GUID *v17; // r9
  __int64 result; // rax
  const GUID *v19; // r8
  const GUID *v20; // r9
  int v21; // [rsp+30h] [rbp-E8h]
  __int128 v22; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v23; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+70h] [rbp-A8h]
  _BYTE pData[32]; // [rsp+80h] [rbp-98h] BYREF
  int *v27; // [rsp+A0h] [rbp-78h]
  __int64 v28; // [rsp+A8h] [rbp-70h]
  __int64 v29; // [rsp+B0h] [rbp-68h]
  int v30; // [rsp+B8h] [rbp-60h] BYREF
  int v31; // [rsp+BCh] [rbp-5Ch]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v25 = -2LL;
  v7 = a2[1];
  v8 = *a2;
  v9 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, v7, 0LL, 46);
  v10 = v9;
  *(_QWORD *)&v22 = v8;
  v11 = v7;
  if ( v9 != -1 )
    v11 = v9;
  *((_QWORD *)&v22 + 1) = v11;
  v23 = *(_OWORD *)&off_18029F2A0;
  v12 = v22;
  v13 = Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v22, (__int64)&v23);
  try
  {
    if ( v13 )
    {
      v23 = *(_OWORD *)&off_18029F2C0;
      v22 = v12;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v22, (__int64)&v23) )
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        {
          v27 = &v30;
          v28 = 2LL;
          v29 = v8;
          v30 = 2 * v7;
          v31 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DBB33, v19, v20, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB42,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
      HIWORD(v21) = 1;
    }
    else
    {
      HIWORD(v21) = 0;
    }
    LOBYTE(v21) = 1;
    *a3 = v21;
    LOBYTE(v21) = 1;
    HIWORD(v21) = 2;
    *a4 = v21;
    if ( v10 == -1 )
      return 0LL;
    std::wstring_view::substr(a2, (__int64 *)&v22, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v23 = *(_OWORD *)&off_18029F2B0;
    v15 = v22;
    v24 = v22;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v24, (__int64)&v23) )
    {
      HIWORD(v21) = 2;
LABEL_15:
      LOBYTE(v21) = 1;
      *a4 = v21;
      return 0LL;
    }
    v24 = *(_OWORD *)&off_18029F290;
    v23 = v15;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v23, (__int64)&v24) )
    {
      HIWORD(v21) = 1;
      goto LABEL_15;
    }
    v24 = *(_OWORD *)&off_18029F280;
    v23 = v15;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v23, (__int64)&v24) )
    {
      HIWORD(v21) = 0;
      goto LABEL_15;
    }
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v27 = &v30;
      v28 = 2LL;
      v29 = v22;
      v30 = 2 * DWORD2(v22);
      v31 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DBAE6, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB61,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x80070057LL);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB67,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v14);
  }
  return result;
}
