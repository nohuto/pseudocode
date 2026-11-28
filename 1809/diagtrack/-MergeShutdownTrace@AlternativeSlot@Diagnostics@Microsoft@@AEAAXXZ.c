/*
 * XREFs of ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801955BC
 * Callers:
 *     ?OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180195DE0 (-OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180041DE8 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180041FAC (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180054958 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18006133C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180193694 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetTemporaryFilePath@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801942D4 (-SetTemporaryFilePath@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AlternativeSlot::MergeShutdownTrace(
        Microsoft::Diagnostics::AlternativeSlot *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  WCHAR *v7; // rax
  _QWORD *appended; // rax
  _QWORD *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *v12; // rax
  int *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  __int64 v22; // rcx
  const GUID *v23; // r8
  const GUID *v24; // r9
  _QWORD pData[3]; // [rsp+30h] [rbp-D8h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v27; // [rsp+58h] [rbp-B0h] BYREF
  int v28[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29[4]; // [rsp+70h] [rbp-98h] BYREF
  WCHAR v30[8]; // [rsp+90h] [rbp-78h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-68h]
  int v32[4]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v34; // [rsp+D0h] [rbp-38h]
  int *v35; // [rsp+D8h] [rbp-30h]
  __int64 v36; // [rsp+E0h] [rbp-28h]
  __int64 *v37; // [rsp+E8h] [rbp-20h]
  __int64 v38; // [rsp+F0h] [rbp-18h]
  _QWORD Src[6]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v29[3] = -2LL;
  *(_QWORD *)v28 = 0LL;
  v29[0] = 0LL;
  v26 = 0;
  v27 = *(__m128i *)&off_1802713C0;
  *(_OWORD *)&v29[1] = *(_OWORD *)&off_180271270;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__m128i *)&v29[1], &v27, v28) >= 0 )
  {
    *(_OWORD *)&v29[1] = *(_OWORD *)&off_1802713A0;
    v27 = *(__m128i *)&off_180271270;
    Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v27, (__m128i *)&v29[1], v29);
    *(_OWORD *)v32 = *(_OWORD *)off_1802713E0;
    *(_OWORD *)&pData[1] = *(_OWORD *)&off_180271270;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v3, &pData[1], (__m128i *)v32);
    *(_OWORD *)&pData[1] = *(_OWORD *)&off_1802713B0;
    *(_OWORD *)v32 = *(_OWORD *)&off_180271270;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v4, v32, (__m128i *)&pData[1]);
    *(_OWORD *)&pData[1] = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_etlFilePattern;
    *(_OWORD *)v32 = *(_OWORD *)&off_1802713D0;
    Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__m128i *)v32, (__int128 *)&pData[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v30[0] = 0;
    std::wstring::assign((char *)v30, L"%DiagtrackStorageRoot%\\ETLLogs\\ScenarioShutdownLogger", 0x35uLL);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v30, 1);
    v7 = v30;
    if ( si128.m128i_i64[1] >= 8uLL )
      v7 = *(WCHAR **)v30;
    v27.m128i_i64[0] = (__int64)v7;
    v27.m128i_i64[1] = si128.m128i_i64[0];
    *(__m128i *)&pData[1] = v27;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&pData[1], v5, v6);
    v9 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
    *(_OWORD *)&pData[1] = *(_OWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName;
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString(v9, (__int64)&pData[1], v10, v11);
    Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)L".etl");
    std::wstring::wstring((__int64)v32);
    v13 = v32;
    if ( v34 >= 8 )
      v13 = *(int **)v32;
    v27.m128i_i64[0] = (__int64)v13;
    v27.m128i_i64[1] = v33;
    *(__m128i *)&pData[1] = v27;
    v14 = Microsoft::Diagnostics::Tracer::SetTemporaryFilePath((__int64)this + 504, (__m128i *)&pData[1]);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        968LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)(unsigned int)v14);
    std::wstring::_Tidy_deallocate((__int64)v32);
    v26 = Microsoft::Diagnostics::Tracer::MergeShutdownTrace(
            (Microsoft::Diagnostics::AlternativeSlot *)((char *)this + 504),
            v15,
            v16,
            v17);
    *(_OWORD *)&pData[1] = *(_OWORD *)&off_1802713C0;
    *(_OWORD *)v32 = *(_OWORD *)&off_180271270;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v18, v32, (__m128i *)&pData[1]);
    *(_OWORD *)&pData[1] = *(_OWORD *)&off_1802713A0;
    *(_OWORD *)v32 = *(_OWORD *)&off_180271270;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v19, v32, (__m128i *)&pData[1]);
    if ( v26 >= 0 )
    {
      *(_OWORD *)&pData[1] = *(_OWORD *)off_1802713E0;
      *(_OWORD *)v32 = *(_OWORD *)&off_180271270;
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__int64)v32,
        (__m128i *)&pData[1],
        *(__int64 *)v28,
        0);
      *(_OWORD *)&v29[1] = *(_OWORD *)&off_1802713B0;
      v27 = *(__m128i *)&off_180271270;
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__int64)&v27,
        (__m128i *)&v29[1],
        v29[0],
        0);
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
        {
          v35 = v28;
          v36 = 8LL;
          v37 = v29;
          v38 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6C7B, v20, v21, 4u, (EVENT_DATA_DESCRIPTOR *)v32);
        }
      }
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v30);
  }
  if ( v26 < 0 )
  {
    *(_OWORD *)&pData[1] = *(_OWORD *)off_1802713E0;
    *(_OWORD *)v32 = *(_OWORD *)&off_180271270;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v2, v32, (__m128i *)&pData[1]);
    *(_OWORD *)&pData[1] = *(_OWORD *)&off_1802713B0;
    *(_OWORD *)v32 = *(_OWORD *)&off_180271270;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v22, v32, (__m128i *)&pData[1]);
    *(_OWORD *)&pData[1] = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_etlFilePattern;
    *(_OWORD *)v32 = *(_OWORD *)&off_1802713D0;
    Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__m128i *)v32, (__int128 *)&pData[1]);
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        Src[4] = &v26;
        Src[5] = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6C37, v23, v24, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
      }
    }
  }
}
