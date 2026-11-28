/*
 * XREFs of ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180201400
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180091AD4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@std@@QEBAAEBQEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@XZ @ 0x180035874 (-_Mylast@-$_Vector_alloc@U-$_Vec_base_types@U-$pair@V-$basic_string_view@DU-$char_t_ea_180035874.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801475AC (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180147648 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$SimpleDistroInfo@_K@23@@Z @ 0x1801FE9CC (-AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23.c)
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
  unsigned __int64 v28; // r12
  int v29; // eax
  _DWORD *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  ULONGLONG UnbiasedTime; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 CycleTime; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v35; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v36; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v37; // [rsp+70h] [rbp-98h] BYREF
  __int64 v38; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG v39; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v40; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v41; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v42; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v43; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v44; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v45; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v46; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v47; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v48; // [rsp+C8h] [rbp-40h] BYREF
  _Mtx_t v49; // [rsp+D0h] [rbp-38h]
  __m128i v50; // [rsp+D8h] [rbp-30h]
  __int128 v51; // [rsp+E8h] [rbp-20h]
  __m128i v52; // [rsp+F8h] [rbp-10h]
  __m128i v53; // [rsp+108h] [rbp+0h]
  __m128i v54; // [rsp+118h] [rbp+10h]
  __m128i v55; // [rsp+128h] [rbp+20h]
  __m128i v56; // [rsp+138h] [rbp+30h]
  __m128i v57; // [rsp+148h] [rbp+40h]
  __m128i v58; // [rsp+158h] [rbp+50h]
  __m128i v59; // [rsp+168h] [rbp+60h]
  __m128i v60; // [rsp+178h] [rbp+70h]
  __m128i v61; // [rsp+188h] [rbp+80h]
  __m128i v62; // [rsp+198h] [rbp+90h]
  __m128i v63; // [rsp+1A8h] [rbp+A0h]
  __m128i v64; // [rsp+1B8h] [rbp+B0h]
  __m128i v65; // [rsp+1C8h] [rbp+C0h]
  __int64 v66; // [rsp+1D8h] [rbp+D0h]
  __int128 v67; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v68; // [rsp+1F8h] [rbp+F0h] BYREF
  __m128i v69; // [rsp+208h] [rbp+100h] BYREF
  __m128i v70; // [rsp+218h] [rbp+110h] BYREF
  __m128i v71; // [rsp+228h] [rbp+120h] BYREF
  __m128i v72; // [rsp+238h] [rbp+130h] BYREF
  __m128i v73; // [rsp+248h] [rbp+140h] BYREF
  __m128i v74; // [rsp+258h] [rbp+150h] BYREF
  __m128i v75; // [rsp+268h] [rbp+160h] BYREF
  __m128i v76; // [rsp+278h] [rbp+170h] BYREF
  __m128i v77; // [rsp+288h] [rbp+180h] BYREF
  __m128i v78; // [rsp+298h] [rbp+190h] BYREF
  __m128i v79; // [rsp+2A8h] [rbp+1A0h] BYREF
  __m128i v80; // [rsp+2B8h] [rbp+1B0h] BYREF
  __m128i v81; // [rsp+2C8h] [rbp+1C0h] BYREF
  __m128i v82; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int128 v83; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v84[32]; // [rsp+2F8h] [rbp+1F0h] BYREF
  _BYTE v85[32]; // [rsp+318h] [rbp+210h] BYREF
  _BYTE v86[784]; // [rsp+338h] [rbp+230h] BYREF
  __m128i v87[4]; // [rsp+648h] [rbp+540h] BYREF

  v66 = -2LL;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *(_QWORD *)&v51 = L"UsageAnalyzer_PerfStats_0";
  *((_QWORD *)&v51 + 1) = 25LL;
  v67 = v51;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v86,
    &v67,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  Cpu0Name = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Name((__int64)v84);
  v52.m128i_i64[0] = (__int64)L"Cpu0Name";
  v52.m128i_i64[1] = 8LL;
  v68 = v52;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v86, v87, &v68, Cpu0Name);
  std::wstring::_Tidy_deallocate((__int64)v84);
  Cpu0Identifier = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier((__int64)v85);
  v53.m128i_i64[0] = (__int64)L"Cpu0Id";
  v53.m128i_i64[1] = 6LL;
  v69 = v53;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v86, v87, &v69, Cpu0Identifier);
  std::wstring::_Tidy_deallocate((__int64)v85);
  v49 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936);
  v4 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936));
  if ( v4 )
    std::_Throw_C_error(v4);
  v5 = UnbiasedTime;
  v39 = (UnbiasedTime - *((_QWORD *)this + 148)) / 0x989680;
  v54.m128i_i64[0] = (__int64)L"TimeCoveredSec";
  v54.m128i_i64[1] = 14LL;
  v70 = v54;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v86, v87, &v70, (__int64)&v39);
  *((_QWORD *)this + 148) = v5;
  CurrentProcess = GetCurrentProcess();
  CycleTime = 0LL;
  QueryProcessCycleTime(CurrentProcess, &CycleTime);
  v7 = CycleTime;
  v40 = ((CycleTime - *((_QWORD *)this + 147)) & -(__int64)(*((_QWORD *)this + 147) < CycleTime)) / 0x3E8;
  v55.m128i_i64[0] = (__int64)L"UtcProcessKCy";
  v55.m128i_i64[1] = 13LL;
  v71 = v55;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v86, v87, &v71, (__int64)&v40);
  *((_QWORD *)this + 147) = v7;
  v56.m128i_i64[0] = (__int64)L"ConsumerCallbackCy";
  v56.m128i_i64[1] = 18LL;
  v72 = v56;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((__int64)v86, &v72, (double *)this + 127);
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
  v57.m128i_i64[0] = (__int64)L"DefaultPersistCy";
  v57.m128i_i64[1] = 16LL;
  v73 = v57;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((__int64)v86, &v73, (double *)this + 132);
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
  v58.m128i_i64[0] = (__int64)L"UpdateRulesCy";
  v58.m128i_i64[1] = 13LL;
  v74 = v58;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((__int64)v86, &v74, (double *)this + 137);
  v35 = 0LL;
  QueryThreadCycleTime(ThreadHandle, &v35);
  v16 = *((_QWORD *)this + 114);
  v17 = v35;
  if ( v35 <= v16 )
    v18 = 0LL;
  else
    v18 = v35 - v16;
  v41 = ((v18 - v15) & -(__int64)(v15 < v18)) / 0x3E8;
  v59.m128i_i64[0] = (__int64)L"MatchEngineOverheadKCy";
  v59.m128i_i64[1] = 22LL;
  v75 = v59;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v86, v87, &v75, (__int64)&v41);
  v19 = *((_QWORD *)this + 114);
  if ( v19 < v17 )
    v19 = v17;
  *((_QWORD *)this + 114) = v19;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FB0, 0LL, 0LL) )
    v20 = (void *)*((_QWORD *)xmmword_180344FB0 + 3);
  else
    v20 = 0LL;
  v36 = 0LL;
  QueryThreadCycleTime(v20, &v36);
  v21 = *((_QWORD *)this + 115);
  v22 = v36;
  if ( v36 <= v21 )
    v23 = 0LL;
  else
    v23 = v36 - v21;
  v42 = v23 / 0x3E8;
  v60.m128i_i64[0] = (__int64)L"MetadataEngineOverheadKCy";
  v60.m128i_i64[1] = 25LL;
  v76 = v60;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v86, v87, &v76, (__int64)&v42);
  v24 = *((_QWORD *)this + 115);
  if ( v24 < v22 )
    v24 = v22;
  *((_QWORD *)this + 115) = v24;
  v25 = 0LL;
  v26 = xmmword_1803450B0;
  v27 = *(_QWORD *)std::_Vector_alloc<std::_Vec_base_types<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>::_Mylast((__int64)&xmmword_1803450B0);
  v28 = 0LL;
  while ( v26 != v27 )
  {
    v37 = 0LL;
    QueryThreadCycleTime(*(HANDLE *)(v26 + 16), &v37);
    v25 += v37;
    v28 = v25;
    v26 += 24LL;
  }
  v43 = ((((v28 - *((_QWORD *)this + 116)) & -(__int64)(*((_QWORD *)this + 116) < v28)) - v11) & -(__int64)(v11 < ((v28 - *((_QWORD *)this + 116)) & -(__int64)(*((_QWORD *)this + 116) < v28))))
      / 0x3E8;
  v61.m128i_i64[0] = (__int64)L"ConsumerThreadOverheadKCy";
  v61.m128i_i64[1] = 25LL;
  v77 = v61;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v86, v87, &v77, (__int64)&v43);
  if ( *((_QWORD *)this + 116) >= v28 )
    v28 = *((_QWORD *)this + 116);
  *((_QWORD *)this + 116) = v28;
  v44 = *((_QWORD *)this + 145) / 0x3E8uLL;
  v62.m128i_i64[0] = (__int64)L"TotalUploadKCy";
  v62.m128i_i64[1] = 14LL;
  v78 = v62;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v86, v87, &v78, (__int64)&v44);
  *((_QWORD *)this + 145) = 0LL;
  v45 = *((_QWORD *)this + 146) / 0x3E8uLL;
  v63.m128i_i64[0] = (__int64)L"TotalSettingsDlKCy";
  v63.m128i_i64[1] = 18LL;
  v79 = v63;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v86, v87, &v79, (__int64)&v45);
  *((_QWORD *)this + 146) = 0LL;
  v46 = *((_QWORD *)this + 142) / 0x3E8uLL;
  v64.m128i_i64[0] = (__int64)L"TotalScenarioListeningKCy";
  v64.m128i_i64[1] = 25LL;
  v80 = v64;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v86, v87, &v80, (__int64)&v46);
  *((_QWORD *)this + 142) = 0LL;
  v47 = *((_QWORD *)this + 143) / 0x3E8uLL;
  v65.m128i_i64[0] = (__int64)L"TotalScenarioMatchEngineKCy";
  v65.m128i_i64[1] = 27LL;
  v81 = v65;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v86, v87, &v81, (__int64)&v47);
  *((_QWORD *)this + 143) = 0LL;
  v48 = *((_QWORD *)this + 144) / 0x3E8uLL;
  v50.m128i_i64[0] = (__int64)L"TotalEscalationKCy";
  v50.m128i_i64[1] = 18LL;
  v82 = v50;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v86, v87, &v82, (__int64)&v48);
  *((_QWORD *)this + 144) = 0LL;
  v29 = _Mtx_unlock(v49);
  if ( v29 )
    std::_Throw_C_error(v29);
  v83 = 0LL;
  v30 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    (unsigned __int64)&v38,
                    (unsigned __int8 **)&v83);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v86,
    *v30,
    v31,
    v32);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v86);
}
