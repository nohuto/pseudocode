/*
 * XREFs of _lambda_6aaa73228e57f784d7ea0a948aeb3c82_::operator() @ 0x180021270
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_6aaa73228e57f784d7ea0a948aeb3c82__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800221F0 (std--_Func_impl_no_alloc__lambda_6aaa73228e57f784d7ea0a948aeb3c82__bool_AutoFindFil_ea_1800221F0.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180045684 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456B4 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800AEE28 (-IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_tr.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1800B9B40 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K@Z @ 0x1800BCF08 (-erase@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1801130EC (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_6aaa73228e57f784d7ea0a948aeb3c82_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // r8
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  __int64 v11; // rax
  int v12; // eax
  int v13; // r9d
  __int64 FullFilePath; // rax
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v19; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h]
  _BYTE v22[16]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v23[16]; // [rsp+80h] [rbp-88h] BYREF
  LPCWSTR pwsz[4]; // [rsp+90h] [rbp-78h] BYREF
  _WORD v25[8]; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v26; // [rsp+C0h] [rbp-48h]
  _WORD v27[8]; // [rsp+D0h] [rbp-38h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-28h]
  _QWORD v29[4]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v30[16]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE pData[32]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v32[16]; // [rsp+140h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v21 = -2LL;
  AutoFindFile::getFileName(a2, pwsz);
  std::wstring::erase(pwsz, pwsz[2] - 2);
  v4 = std::wstring::find(pwsz, 46LL, 0LL);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v27[0] = 0;
  v26 = si128;
  v25[0] = 0;
  if ( v4 == -1 )
  {
    if ( hProvider <= 2u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
      goto LABEL_19;
    FullFilePath = AutoFindFile::getFullFilePath(a2, pData);
    if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
      FullFilePath = *(_QWORD *)FullFilePath;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, (LPCWSTR)FullFilePath);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B2382, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)v29);
LABEL_18:
    std::wstring::~wstring((__int64)pData);
    goto LABEL_19;
  }
  v6 = std::wstring::substr((__int64)pwsz, v29, v5);
  std::wstring::operator=(v27, v6);
  std::wstring::~wstring((__int64)v29);
  v7 = std::wstring::substr((__int64)pwsz, v29, v4 + 1);
  std::wstring::operator=(v25, v7);
  std::wstring::~wstring((__int64)v29);
  if ( (**(_BYTE **)a1 & 0x10) != 0
    || (v20 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_uifScenariosNamespace,
        *(_OWORD *)pData_8 = *(_OWORD *)std::wstring::operator std::wstring_view(pwsz, &v19),
        !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(pData_8, &v20)) )
  {
    *(_OWORD *)pData_8 = *(_OWORD *)std::wstring::operator std::wstring_view(pwsz, &v19);
    if ( !(unsigned __int8)Microsoft::Diagnostics::SettingsManager::IsEndpointActive(xmmword_180344F40, pData_8) )
    {
      v19 = *(_OWORD *)std::wstring::operator std::wstring_view(v25, v29);
      *(_OWORD *)pData_8 = *(_OWORD *)std::wstring::operator std::wstring_view(v27, v23);
      LOBYTE(v13) = 1;
      Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
        (_DWORD)xmmword_180344F40,
        (unsigned int)pData_8,
        (unsigned int)&v19,
        v13,
        9);
      v19 = *(_OWORD *)std::wstring::operator std::wstring_view(v25, v29);
      *(_OWORD *)pData_8 = *(_OWORD *)std::wstring::operator std::wstring_view(v27, v22);
      (*(void (__fastcall **)(_QWORD, EVENT_DATA_DESCRIPTOR **, __int128 *))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 600LL)
                                                                           + 64LL))(
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 600LL),
        pData_8,
        &v19);
      goto LABEL_19;
    }
    v11 = AutoFindFile::getFullFilePath(a2, pData);
    *(_OWORD *)pData_8 = *(_OWORD *)std::wstring::operator std::wstring_view(v11, v22);
    v20 = *(_OWORD *)std::wstring::operator std::wstring_view(v25, v23);
    v19 = *(_OWORD *)std::wstring::operator std::wstring_view(v27, v29);
    v12 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
            *(_QWORD *)(a1 + 8),
            (unsigned int)&v19,
            (unsigned int)&v20,
            (unsigned int)pData_8,
            *(_QWORD *)(a1 + 16),
            0);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1286LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v12);
    goto LABEL_18;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4008uLL) )
  {
    v8 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v8 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v8);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B22E1, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
LABEL_19:
  std::wstring::~wstring((__int64)v25);
  std::wstring::~wstring((__int64)v27);
  std::wstring::~wstring((__int64)pwsz);
  return 1;
}
