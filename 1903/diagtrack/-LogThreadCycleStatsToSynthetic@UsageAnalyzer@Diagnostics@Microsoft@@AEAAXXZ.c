/*
 * XREFs of ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020B20C
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007C6A4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18003CCA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180147E4C (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180147EE8 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$SimpleDistroInfo@_K@23@@Z @ 0x18020883C (-AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23.c)
 *     ?_Unchecked_end@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEBAPEBU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@XZ @ 0x18020D648 (-_Unchecked_end@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogThreadCycleStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  _QWORD *Cpu0Name; // rax
  _QWORD *Cpu0Identifier; // rax
  int v4; // eax
  ULONGLONG v5; // rbx
  HANDLE CurrentProcess; // rax
  unsigned __int64 v7; // rbx
  double v8; // xmm0_8
  double v9; // xmm0_8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r15
  double v12; // xmm0_8
  double v13; // xmm0_8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  void *v20; // rcx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rsi
  __int64 v26; // rbx
  __int64 v27; // r14
  unsigned __int64 i; // r12
  int v29; // eax
  _DWORD *v30; // rax
  ULONGLONG UnbiasedTime; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 CycleTime; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v34; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v35; // [rsp+70h] [rbp-98h] BYREF
  __int64 v36; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG v37; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v38; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v39; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v40; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v41; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v42; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v43; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v44; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v45; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v46; // [rsp+C8h] [rbp-40h] BYREF
  _Mtx_t v47; // [rsp+D0h] [rbp-38h]
  __m128i v48; // [rsp+D8h] [rbp-30h]
  __int128 v49; // [rsp+E8h] [rbp-20h]
  __m128i v50; // [rsp+F8h] [rbp-10h]
  __m128i v51; // [rsp+108h] [rbp+0h]
  __m128i v52; // [rsp+118h] [rbp+10h]
  __m128i v53; // [rsp+128h] [rbp+20h]
  __m128i v54; // [rsp+138h] [rbp+30h]
  __m128i v55; // [rsp+148h] [rbp+40h]
  __m128i v56; // [rsp+158h] [rbp+50h]
  __m128i v57; // [rsp+168h] [rbp+60h]
  __m128i v58; // [rsp+178h] [rbp+70h]
  __m128i v59; // [rsp+188h] [rbp+80h]
  __m128i v60; // [rsp+198h] [rbp+90h]
  __m128i v61; // [rsp+1A8h] [rbp+A0h]
  __m128i v62; // [rsp+1B8h] [rbp+B0h]
  __m128i v63; // [rsp+1C8h] [rbp+C0h]
  __int64 v64; // [rsp+1D8h] [rbp+D0h]
  __int128 v65; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v66; // [rsp+1F8h] [rbp+F0h] BYREF
  __m128i v67; // [rsp+208h] [rbp+100h] BYREF
  __m128i v68; // [rsp+218h] [rbp+110h] BYREF
  __m128i v69; // [rsp+228h] [rbp+120h] BYREF
  __m128i v70; // [rsp+238h] [rbp+130h] BYREF
  __m128i v71; // [rsp+248h] [rbp+140h] BYREF
  __m128i v72; // [rsp+258h] [rbp+150h] BYREF
  __m128i v73; // [rsp+268h] [rbp+160h] BYREF
  __m128i v74; // [rsp+278h] [rbp+170h] BYREF
  __m128i v75; // [rsp+288h] [rbp+180h] BYREF
  __m128i v76; // [rsp+298h] [rbp+190h] BYREF
  __m128i v77; // [rsp+2A8h] [rbp+1A0h] BYREF
  __m128i v78; // [rsp+2B8h] [rbp+1B0h] BYREF
  __m128i v79; // [rsp+2C8h] [rbp+1C0h] BYREF
  __m128i v80; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int128 v81; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v82[32]; // [rsp+2F8h] [rbp+1F0h] BYREF
  _BYTE v83[32]; // [rsp+318h] [rbp+210h] BYREF
  int v84[246]; // [rsp+338h] [rbp+230h] BYREF
  __m128i v85[3]; // [rsp+710h] [rbp+608h] BYREF

  v64 = -2LL;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *(_QWORD *)&v49 = L"UsageAnalyzer_PerfStats_0";
  *((_QWORD *)&v49 + 1) = 25LL;
  v65 = v49;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v84,
    &v65,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  Cpu0Name = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Name((__int64)v82);
  v50.m128i_i64[0] = (__int64)L"Cpu0Name";
  v50.m128i_i64[1] = 8LL;
  v66 = v50;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v84, v85, &v66, Cpu0Name);
  std::wstring::_Tidy_deallocate((__int64)v82);
  Cpu0Identifier = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier((__int64)v83);
  v51.m128i_i64[0] = (__int64)L"Cpu0Id";
  v51.m128i_i64[1] = 6LL;
  v67 = v51;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v84, v85, &v67, Cpu0Identifier);
  std::wstring::_Tidy_deallocate((__int64)v83);
  v47 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936);
  v4 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936));
  if ( v4 )
    std::_Throw_C_error(v4);
  v5 = UnbiasedTime;
  v37 = (UnbiasedTime - *((_QWORD *)this + 148)) / 0x989680;
  v52.m128i_i64[0] = (__int64)L"TimeCoveredSec";
  v52.m128i_i64[1] = 14LL;
  v68 = v52;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v84, v85, &v68, (__int64)&v37);
  *((_QWORD *)this + 148) = v5;
  CurrentProcess = GetCurrentProcess();
  CycleTime = 0LL;
  QueryProcessCycleTime(CurrentProcess, &CycleTime);
  v7 = CycleTime;
  v38 = ((CycleTime - *((_QWORD *)this + 147)) & -(__int64)(*((_QWORD *)this + 147) < CycleTime)) / 0x3E8;
  v53.m128i_i64[0] = (__int64)L"UtcProcessKCy";
  v53.m128i_i64[1] = 13LL;
  v69 = v53;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v84, v85, &v69, (__int64)&v38);
  *((_QWORD *)this + 147) = v7;
  v54.m128i_i64[0] = (__int64)L"ConsumerCallbackCy";
  v54.m128i_i64[1] = 18LL;
  v70 = v54;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((__int64)v84, &v70, (double *)this + 127);
  v8 = (double)(int)*((_QWORD *)this + 127);
  if ( *((__int64 *)this + 127) < 0 )
    v8 = v8 + 1.844674407370955e19;
  v9 = v8 * *((double *)this + 130);
  v10 = 0LL;
  if ( v9 >= 9.223372036854776e18 )
  {
    v9 = v9 - 9.223372036854776e18;
    if ( v9 < 9.223372036854776e18 )
      v10 = 0x8000000000000000uLL;
  }
  v11 = v10 + (unsigned int)(int)v9;
  v55.m128i_i64[0] = (__int64)L"DefaultPersistCy";
  v55.m128i_i64[1] = 16LL;
  v71 = v55;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((__int64)v84, &v71, (double *)this + 132);
  v12 = (double)(int)*((_QWORD *)this + 132);
  if ( *((__int64 *)this + 132) < 0 )
    v12 = v12 + 1.844674407370955e19;
  v13 = v12 * *((double *)this + 135);
  v14 = 0LL;
  if ( v13 >= 9.223372036854776e18 )
  {
    v13 = v13 - 9.223372036854776e18;
    if ( v13 < 9.223372036854776e18 )
      v14 = 0x8000000000000000uLL;
  }
  v15 = v14 + (unsigned int)(int)v13;
  v56.m128i_i64[0] = (__int64)L"UpdateRulesCy";
  v56.m128i_i64[1] = 13LL;
  v72 = v56;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((__int64)v84, &v72, (double *)this + 137);
  v33 = 0LL;
  QueryThreadCycleTime(ThreadHandle, &v33);
  v16 = *((_QWORD *)this + 114);
  v17 = v33;
  if ( v33 <= v16 )
    v18 = 0LL;
  else
    v18 = v33 - v16;
  v39 = ((v18 - v15) & -(__int64)(v15 < v18)) / 0x3E8;
  v57.m128i_i64[0] = (__int64)L"MatchEngineOverheadKCy";
  v57.m128i_i64[1] = 22LL;
  v73 = v57;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v84, v85, &v73, (__int64)&v39);
  v19 = *((_QWORD *)this + 114);
  if ( v19 < v17 )
    v19 = v17;
  *((_QWORD *)this + 114) = v19;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812A0, 0LL, 0LL) )
    v20 = (void *)*((_QWORD *)xmmword_1803812A0 + 3);
  else
    v20 = 0LL;
  v34 = 0LL;
  QueryThreadCycleTime(v20, &v34);
  v21 = *((_QWORD *)this + 115);
  v22 = v34;
  if ( v34 <= v21 )
    v23 = 0LL;
  else
    v23 = v34 - v21;
  v40 = v23 / 0x3E8;
  v58.m128i_i64[0] = (__int64)L"MetadataEngineOverheadKCy";
  v58.m128i_i64[1] = 25LL;
  v74 = v58;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v84, v85, &v74, (__int64)&v40);
  v24 = *((_QWORD *)this + 115);
  if ( v24 < v22 )
    v24 = v22;
  *((_QWORD *)this + 115) = v24;
  v25 = 0LL;
  v26 = qword_1803813C8;
  v27 = std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Unchecked_end(&qword_1803813C8);
  for ( i = 0LL; v26 != v27; v26 += 24LL )
  {
    v35 = 0LL;
    QueryThreadCycleTime(*(HANDLE *)(v26 + 16), &v35);
    v25 += v35;
    i = v25;
  }
  v41 = ((((i - *((_QWORD *)this + 116)) & -(__int64)(*((_QWORD *)this + 116) < i)) - v11) & -(__int64)(v11 < ((i - *((_QWORD *)this + 116)) & -(__int64)(*((_QWORD *)this + 116) < i))))
      / 0x3E8;
  v59.m128i_i64[0] = (__int64)L"ConsumerThreadOverheadKCy";
  v59.m128i_i64[1] = 25LL;
  v75 = v59;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v84, v85, &v75, (__int64)&v41);
  if ( *((_QWORD *)this + 116) >= i )
    i = *((_QWORD *)this + 116);
  *((_QWORD *)this + 116) = i;
  v42 = *((_QWORD *)this + 145) / 0x3E8uLL;
  v60.m128i_i64[0] = (__int64)L"TotalUploadKCy";
  v60.m128i_i64[1] = 14LL;
  v76 = v60;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v84, v85, &v76, (__int64)&v42);
  *((_QWORD *)this + 145) = 0LL;
  v43 = *((_QWORD *)this + 146) / 0x3E8uLL;
  v61.m128i_i64[0] = (__int64)L"TotalSettingsDlKCy";
  v61.m128i_i64[1] = 18LL;
  v77 = v61;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v84, v85, &v77, (__int64)&v43);
  *((_QWORD *)this + 146) = 0LL;
  v44 = *((_QWORD *)this + 142) / 0x3E8uLL;
  v62.m128i_i64[0] = (__int64)L"TotalScenarioListeningKCy";
  v62.m128i_i64[1] = 25LL;
  v78 = v62;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v84, v85, &v78, (__int64)&v44);
  *((_QWORD *)this + 142) = 0LL;
  v45 = *((_QWORD *)this + 143) / 0x3E8uLL;
  v63.m128i_i64[0] = (__int64)L"TotalScenarioMatchEngineKCy";
  v63.m128i_i64[1] = 27LL;
  v79 = v63;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v84, v85, &v79, (__int64)&v45);
  *((_QWORD *)this + 143) = 0LL;
  v46 = *((_QWORD *)this + 144) / 0x3E8uLL;
  v48.m128i_i64[0] = (__int64)L"TotalEscalationKCy";
  v48.m128i_i64[1] = 18LL;
  v80 = v48;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v84, v85, &v80, (__int64)&v46);
  *((_QWORD *)this + 144) = 0LL;
  v29 = _Mtx_unlock(v47);
  if ( v29 )
    std::_Throw_C_error(v29);
  v81 = 0LL;
  v30 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v36,
          (__int64)&v81);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v84,
    *v30);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v84);
}
