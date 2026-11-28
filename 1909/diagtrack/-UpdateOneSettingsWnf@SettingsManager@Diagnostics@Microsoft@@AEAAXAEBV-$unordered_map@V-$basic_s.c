/*
 * XREFs of ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x1800AFF94
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x1800169B4 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004AACC (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180058828 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A7FC (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     crc32 @ 0x1801EBB24 (crc32.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::UpdateOneSettingsWnf(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdi
  _QWORD *v3; // r15
  _QWORD *v4; // rbx
  char *v5; // r14
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __m128i *v12; // rax
  const WCHAR *v13; // rdx
  __int64 v14; // r10
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  NTSTATUS v17; // eax
  const GUID *v18; // r8
  const GUID *v19; // r9
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v22; // [rsp+58h] [rbp-B0h]
  __int128 v23; // [rsp+68h] [rbp-A0h]
  __int64 v24; // [rsp+78h] [rbp-90h]
  __int64 v25[3]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 Buffer; // [rsp+98h] [rbp-70h] BYREF
  char v27; // [rsp+A0h] [rbp-68h] BYREF
  LPCWSTR pwsz[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE pData[32]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v30[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  char *v31; // [rsp+1F8h] [rbp+F0h]
  int v32; // [rsp+200h] [rbp+F8h]
  int v33; // [rsp+204h] [rbp+FCh]
  __int64 v34; // [rsp+208h] [rbp+100h]
  int v35; // [rsp+210h] [rbp+108h]
  int v36; // [rsp+214h] [rbp+10Ch]
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v24 = -2LL;
  v2 = 0LL;
  v3 = *(_QWORD **)(a2 + 8);
  v4 = (_QWORD *)*v3;
  v5 = &v27;
  while ( v4 != v3 && v2 < 0x10 )
  {
    std::wstring::wstring((__int64)pwsz);
    Microsoft::Diagnostics::Utils::String::ToUppercase(pwsz);
    *(_OWORD *)pData_8 = *(_OWORD *)&off_180296EA8;
    v6 = (_QWORD *)v4[6];
    v7 = v6 + 9;
    if ( v6[12] >= 8uLL )
      v7 = (_QWORD *)v6[9];
    v8 = v6[11];
    *(_QWORD *)&v22 = v7;
    *((_QWORD *)&v22 + 1) = v8;
    v21 = v22;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)pData_8) )
      goto LABEL_10;
    v21 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_defaultTelemetrySettingsFeature;
    v9 = (_QWORD *)v4[6];
    v10 = v9 + 13;
    if ( v9[16] >= 8uLL )
      v10 = (_QWORD *)v9[13];
    v11 = v9[15];
    *(_QWORD *)&v23 = v10;
    *((_QWORD *)&v23 + 1) = v11;
    *(_OWORD *)pData_8 = v23;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData_8, (__int64)&v21) )
    {
LABEL_10:
      v12 = (__m128i *)gslp::container_to_bytes<std::wstring>(v25, (__int64 *)pwsz);
      *(_QWORD *)v5 = (unsigned int)crc32(0LL, _mm_srli_si128(*v12, 8).m128i_u64[0], v12->m128i_i64[0]);
      *((_QWORD *)v5 + 1) = *(_QWORD *)(v4[6] + 24LL);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v13 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v13 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v13);
        v31 = v5;
        v32 = 8;
        v33 = 0;
        v34 = v14;
        v35 = 8;
        v36 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB5E0, v15, v16, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      ++v2;
      v5 += 16;
    }
    std::wstring::_Tidy_deallocate((__int64)pwsz);
    v4 = (_QWORD *)*v4;
  }
  Buffer = v2;
  v17 = RtlPublishWnfStateData(WNF_TEL_ONESETTINGS_UPDATED, 0LL, &Buffer, 0x108u, 0LL) | 0x10000000;
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0xF26,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v17);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB5A3, v18, v19, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
}
