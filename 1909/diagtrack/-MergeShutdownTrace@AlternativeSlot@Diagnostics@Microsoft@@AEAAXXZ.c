/*
 * XREFs of ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019D79C
 * Callers:
 *     ?OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18019DFB0 (-OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180042C94 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18004F50C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800550D4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801332B4 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18019A5D0 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetTemporaryFilePath@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18019B7C4 (-SetTemporaryFilePath@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AlternativeSlot::MergeShutdownTrace(
        Microsoft::Diagnostics::AlternativeSlot *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  EVENT_DATA_DESCRIPTOR *v7; // rax
  _QWORD *appended; // rax
  _QWORD *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *v12; // rax
  EVENT_DATA_DESCRIPTOR *v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  __int64 v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  int v25[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v26[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h]
  _QWORD v28[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD pData[5]; // [rsp+98h] [rbp-70h] BYREF
  int v30; // [rsp+C0h] [rbp-48h]
  int v31; // [rsp+C4h] [rbp-44h]
  int *v32; // [rsp+C8h] [rbp-40h]
  int v33; // [rsp+D0h] [rbp-38h]
  int v34; // [rsp+D4h] [rbp-34h]
  _QWORD Src[5]; // [rsp+D8h] [rbp-30h] BYREF
  int v36; // [rsp+100h] [rbp-8h]
  int v37; // [rsp+104h] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  v27 = -2LL;
  *(_QWORD *)v25 = 0LL;
  *(_QWORD *)v26 = 0LL;
  LODWORD(v24) = 0;
  *(_OWORD *)pData_8 = *(_OWORD *)&off_1802A2770;
  v23 = *(__m128i *)&off_1802A2750;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v23, (const void **)pData_8, v25) >= 0 )
  {
    v23 = *(__m128i *)&off_1802A2740;
    *(_OWORD *)pData_8 = *(_OWORD *)&off_1802A2750;
    Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, pData_8, (const void **)&v23, v26);
    v23 = *(__m128i *)&off_1802A2790;
    *(_OWORD *)pData_8 = *(_OWORD *)&off_1802A2750;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v3, pData_8, (const void **)&v23);
    v23 = *(__m128i *)&off_1802A2760;
    *(_OWORD *)pData_8 = *(_OWORD *)&off_1802A2750;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v4, pData_8, (const void **)&v23);
    v23 = *(__m128i *)&Microsoft::Diagnostics::TraceManager::k_etlFilePattern;
    *(_OWORD *)pData_8 = *(_OWORD *)&off_1802A2780;
    Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(
      (const void **)pData_8,
      (__int128 *)v23.m128i_i8);
    std::wstring::wstring((__int64)v28, (const void **)&off_1802A2780);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v28, 1);
    v7 = (EVENT_DATA_DESCRIPTOR *)v28;
    if ( v28[3] >= 8uLL )
      v7 = (EVENT_DATA_DESCRIPTOR *)v28[0];
    pData_8[0] = v7;
    pData_8[1] = (EVENT_DATA_DESCRIPTOR *)v28[2];
    v23 = *(__m128i *)pData_8;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v23, v5, v6);
    v9 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
    v23 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName;
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString(v9, (__int64)&v23, v10, v11);
    Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)L".etl");
    std::wstring::wstring((__int64)pData);
    v13 = (EVENT_DATA_DESCRIPTOR *)pData;
    if ( pData[3] >= 8uLL )
      v13 = (EVENT_DATA_DESCRIPTOR *)pData[0];
    pData_8[0] = v13;
    pData_8[1] = (EVENT_DATA_DESCRIPTOR *)pData[2];
    v23 = *(__m128i *)pData_8;
    v14 = Microsoft::Diagnostics::Tracer::SetTemporaryFilePath((__int64)this + 592, &v23);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1018LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)(unsigned int)v14);
    std::wstring::_Tidy_deallocate((__int64)pData);
    LODWORD(v24) = Microsoft::Diagnostics::Tracer::MergeShutdownTrace((Microsoft::Diagnostics::AlternativeSlot *)((char *)this + 592));
    v23 = *(__m128i *)&off_1802A2770;
    *(_OWORD *)pData_8 = *(_OWORD *)&off_1802A2750;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v15, pData_8, (const void **)&v23);
    v23 = *(__m128i *)&off_1802A2740;
    *(_OWORD *)pData_8 = *(_OWORD *)&off_1802A2750;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v16, pData_8, (const void **)&v23);
    if ( (int)v24 >= 0 )
    {
      v23 = *(__m128i *)&off_1802A2790;
      *(_OWORD *)pData_8 = *(_OWORD *)&off_1802A2750;
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__int64)pData_8,
        (const void **)&v23,
        *(__int64 *)v25,
        0);
      v23 = *(__m128i *)&off_1802A2760;
      *(_OWORD *)pData_8 = *(_OWORD *)&off_1802A2750;
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__int64)pData_8,
        (const void **)&v23,
        *(__int64 *)v26,
        0);
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
        {
          pData[4] = v25;
          v30 = 8;
          v31 = 0;
          v32 = v26;
          v33 = 8;
          v34 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E5A65, v17, v18, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v28);
  }
  if ( (int)v24 < 0 )
  {
    v23 = *(__m128i *)&off_1802A2790;
    *(_OWORD *)pData_8 = *(_OWORD *)&off_1802A2750;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v2, pData_8, (const void **)&v23);
    v23 = *(__m128i *)&off_1802A2760;
    *(_OWORD *)pData_8 = *(_OWORD *)&off_1802A2750;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v19, pData_8, (const void **)&v23);
    v23 = *(__m128i *)&Microsoft::Diagnostics::TraceManager::k_etlFilePattern;
    *(_OWORD *)pData_8 = *(_OWORD *)&off_1802A2780;
    Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(
      (const void **)pData_8,
      (__int128 *)v23.m128i_i8);
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        Src[4] = &v24;
        v36 = 4;
        v37 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E5AB9, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
      }
    }
  }
}
