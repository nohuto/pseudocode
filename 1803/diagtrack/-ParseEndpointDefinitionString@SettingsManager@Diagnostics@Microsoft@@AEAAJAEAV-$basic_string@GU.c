/*
 * XREFs of ?ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VSettingsType@Diagnostics@Microsoft@@@better_enums@@AEAU?$optional@VSettingsPriority@Diagnostics@Microsoft@@@7@@Z @ 0x180096468
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2@Z @ 0x180096E04 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_K@Z @ 0x18003C100 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseEndpointDefinitionString(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 *v11; // rcx
  const char *v12; // r9
  __int64 *v13; // rcx
  __int64 *v14; // rcx
  __int64 *v15; // rcx
  __int64 *v16; // rcx
  const WCHAR *v17; // rax
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  __int64 result; // rax
  const WCHAR *v21; // rax
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  int v24; // [rsp+30h] [rbp-78h]
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v26[16]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    v7 = (__int64)a2;
    if ( (unsigned __int64)a2[3] >= 8 )
      v7 = *a2;
    v8 = a2[2];
    v9 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v7, v8, 0LL, 46);
    v10 = v9;
    if ( v9 != -1 )
      v8 = v9;
    v11 = a2;
    if ( (unsigned __int64)a2[3] >= 8 )
      v11 = (__int64 *)*a2;
    if ( (unsigned int)_o__wcsnicmp(v11, L"scenario", v8) )
    {
      v13 = a2;
      if ( (unsigned __int64)a2[3] >= 8 )
        v13 = (__int64 *)*a2;
      if ( (unsigned int)_o__wcsnicmp(v13, L"telemetry", v8) )
      {
        if ( (unsigned int)hProvider > 2
          && (qword_1802D0100 & 0x200) != 0
          && (qword_1802D0108 & 0x200) == qword_1802D0108 )
        {
          v21 = (const WCHAR *)std::wstring::c_str(a2);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v21);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022CF71, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        return 2147942487LL;
      }
      HIWORD(v24) = 1;
    }
    else
    {
      HIWORD(v24) = 0;
    }
    LOBYTE(v24) = 1;
    *a3 = v24;
    LOBYTE(v24) = 1;
    HIWORD(v24) = 2;
    *a4 = v24;
    if ( v10 == -1 )
      return 0LL;
    std::wstring::erase(a2, 0LL, v10 + 1);
    v14 = a2;
    if ( (unsigned __int64)a2[3] >= 8 )
      v14 = (__int64 *)*a2;
    if ( !(unsigned int)_o__wcsicmp(v14, L"2") )
    {
      HIWORD(v24) = 2;
LABEL_27:
      LOBYTE(v24) = 1;
      *a4 = v24;
      return 0LL;
    }
    v15 = a2;
    if ( (unsigned __int64)a2[3] >= 8 )
      v15 = (__int64 *)*a2;
    if ( !(unsigned int)_o__wcsicmp(v15, L"1") )
    {
      HIWORD(v24) = 1;
      goto LABEL_27;
    }
    v16 = a2;
    if ( (unsigned __int64)a2[3] >= 8 )
      v16 = (__int64 *)*a2;
    if ( !(unsigned int)_o__wcsicmp(v16, L"0") )
    {
      HIWORD(v24) = 0;
      goto LABEL_27;
    }
    if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
    {
      v17 = (const WCHAR *)std::wstring::c_str(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v17);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022CF24, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA37,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v12);
  }
  return result;
}
