/*
 * XREFs of ?IsRpcCallerUif@UtcApiManager@Diagnostics@Microsoft@@AEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800BE024
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800B9184 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004F430 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::UtcApiManager::IsRpcCallerUif(__int64 a1, HANDLE *a2)
{
  const char *v2; // r9
  const GUID *v3; // r8
  const GUID *v4; // r9
  char *v6; // rax
  char *p_pwsz; // rdx
  const WCHAR *v8; // r9
  unsigned __int64 v9; // r10
  __int64 v10; // r8
  const wchar_t *v11; // rcx
  signed __int64 v12; // rdx
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  char v16; // bl
  const WCHAR *v17; // rdx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  LPWSTR StringSid; // [rsp+30h] [rbp-79h] BYREF
  DWORD ReturnLength; // [rsp+38h] [rbp-71h] BYREF
  __int64 v22; // [rsp+40h] [rbp-69h]
  PSID TokenInformation[10]; // [rsp+50h] [rbp-59h] BYREF
  __int128 pwsz; // [rsp+A0h] [rbp-9h] BYREF
  __m128i si128; // [rsp+B0h] [rbp+7h]
  char pData[32]; // [rsp+C0h] [rbp+17h] BYREF
  _BYTE v27[16]; // [rsp+E0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v22 = -2LL;
  if ( GetTokenInformation(*a2, TokenAppContainerSid, TokenInformation, 0x50u, &ReturnLength) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(pwsz) = 0;
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(TokenInformation[0], &StringSid) && StringSid )
    {
      v6 = std::wstring::wstring(pData, StringSid);
      std::wstring::operator=(&pwsz, (__int64)v6);
      std::wstring::_Tidy_deallocate((__int64)pData);
      p_pwsz = (char *)&pwsz;
      v8 = (const WCHAR *)pwsz;
      v9 = si128.m128i_u64[1];
      if ( si128.m128i_i64[1] >= 8uLL )
        p_pwsz = (char *)pwsz;
      if ( si128.m128i_i64[0] == 82 )
      {
        v10 = 82LL;
        v11 = L"S-1-15-2-599759058-3479938838-1253218824-33263930-1483063708-2104800716-3218279855";
        v12 = p_pwsz - (char *)L"S-1-15-2-599759058-3479938838-1253218824-33263930-1483063708-2104800716-3218279855";
        while ( *(const wchar_t *)((char *)v11 + v12) == *v11 )
        {
          ++v11;
          if ( !--v10 )
          {
            if ( (unsigned int)hProvider > 4
              && (qword_1802D0100 & 0x2000) != 0
              && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
            {
              v13 = (const WCHAR *)&pwsz;
              if ( si128.m128i_i64[1] >= 8uLL )
                v13 = (const WCHAR *)pwsz;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v13);
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022EC00, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
            v16 = 1;
            goto LABEL_30;
          }
        }
      }
    }
    else
    {
      v9 = si128.m128i_u64[1];
      v8 = (const WCHAR *)pwsz;
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
    {
      v17 = (const WCHAR *)&pwsz;
      if ( v9 >= 8 )
        v17 = v8;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v17);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022EBA2, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v16 = 0;
LABEL_30:
    std::wstring::_Tidy_deallocate((__int64)&pwsz);
    if ( StringSid )
      LocalFree(StringSid);
    return v16;
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xDEC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      v2);
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022EBD3, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    return 0;
  }
}
