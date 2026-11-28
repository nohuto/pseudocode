/*
 * XREFs of ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18012A00C
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x180128CD8 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x180046978 (TraceLoggingProviderEnabled.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005486C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006CE98 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B92BC (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@V-$basic_string_view@.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x180124B24 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180125630 (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180125868 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012F940 (-GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVISce.c)
 *     ?GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012F9EC (-GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenari.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        const struct Microsoft::Diagnostics::ScenarioInst *a3)
{
  const struct Microsoft::Diagnostics::ScenarioInst *v3; // r14
  const struct Microsoft::Diagnostics::IScenarioDef *v4; // rsi
  const char *v5; // r9
  __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rcx
  char v9; // bl
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  LPCGUID v39; // r8
  LPCGUID v40; // r9
  bool v41; // [rsp+30h] [rbp-608h] BYREF
  char v42; // [rsp+31h] [rbp-607h] BYREF
  __m128i v43; // [rsp+40h] [rbp-5F8h] BYREF
  __int16 v44; // [rsp+50h] [rbp-5E8h] BYREF
  __int16 v45; // [rsp+54h] [rbp-5E4h] BYREF
  int CurrentScenarioReportsByType; // [rsp+58h] [rbp-5E0h] BYREF
  int v47; // [rsp+5Ch] [rbp-5DCh] BYREF
  int v48; // [rsp+60h] [rbp-5D8h] BYREF
  int v49; // [rsp+64h] [rbp-5D4h] BYREF
  int v50; // [rsp+68h] [rbp-5D0h] BYREF
  int v51; // [rsp+6Ch] [rbp-5CCh] BYREF
  int CurrentScenarioEscalationsByType; // [rsp+70h] [rbp-5C8h] BYREF
  int v53; // [rsp+74h] [rbp-5C4h] BYREF
  const struct Microsoft::Diagnostics::ScenarioInst *v54; // [rsp+78h] [rbp-5C0h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v55; // [rsp+80h] [rbp-5B8h] BYREF
  unsigned __int64 DurationInMillis; // [rsp+88h] [rbp-5B0h] BYREF
  _BOOL8 v57; // [rsp+90h] [rbp-5A8h] BYREF
  __int128 v58; // [rsp+98h] [rbp-5A0h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-590h]
  __int128 v60; // [rsp+B0h] [rbp-588h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-578h]
  __int64 v62; // [rsp+C8h] [rbp-570h]
  char v63[16]; // [rsp+D0h] [rbp-568h] BYREF
  char v64[16]; // [rsp+E0h] [rbp-558h] BYREF
  char v65[16]; // [rsp+F0h] [rbp-548h] BYREF
  char v66[16]; // [rsp+100h] [rbp-538h] BYREF
  char v67[16]; // [rsp+110h] [rbp-528h] BYREF
  char v68[16]; // [rsp+120h] [rbp-518h] BYREF
  _BYTE v69[40]; // [rsp+130h] [rbp-508h] BYREF
  _BYTE v70[40]; // [rsp+158h] [rbp-4E0h] BYREF
  _BYTE v71[40]; // [rsp+180h] [rbp-4B8h] BYREF
  _BYTE v72[40]; // [rsp+1A8h] [rbp-490h] BYREF
  _BYTE v73[40]; // [rsp+1D0h] [rbp-468h] BYREF
  _BYTE v74[40]; // [rsp+1F8h] [rbp-440h] BYREF
  _BYTE v75[40]; // [rsp+220h] [rbp-418h] BYREF
  _BYTE v76[40]; // [rsp+248h] [rbp-3F0h] BYREF
  _BYTE v77[40]; // [rsp+270h] [rbp-3C8h] BYREF
  _BYTE v78[40]; // [rsp+298h] [rbp-3A0h] BYREF
  _BYTE v79[40]; // [rsp+2C0h] [rbp-378h] BYREF
  _BYTE v80[40]; // [rsp+2E8h] [rbp-350h] BYREF
  _BYTE v81[40]; // [rsp+310h] [rbp-328h] BYREF
  _BYTE v82[40]; // [rsp+338h] [rbp-300h] BYREF
  char pData[32]; // [rsp+360h] [rbp-2D8h] BYREF
  __int64 v84; // [rsp+380h] [rbp-2B8h]
  __int64 v85; // [rsp+388h] [rbp-2B0h]
  char *v86; // [rsp+390h] [rbp-2A8h]
  __int64 v87; // [rsp+398h] [rbp-2A0h]
  _DWORD *v88; // [rsp+3A0h] [rbp-298h]
  __int64 v89; // [rsp+3A8h] [rbp-290h]
  __int64 v90; // [rsp+3B0h] [rbp-288h]
  _DWORD v91[2]; // [rsp+3B8h] [rbp-280h] BYREF
  unsigned __int64 *p_DurationInMillis; // [rsp+3C0h] [rbp-278h]
  __int64 v93; // [rsp+3C8h] [rbp-270h]
  _BOOL8 *v94; // [rsp+3D0h] [rbp-268h]
  __int64 v95; // [rsp+3D8h] [rbp-260h]
  int *p_CurrentScenarioReportsByType; // [rsp+3E0h] [rbp-258h]
  __int64 v97; // [rsp+3E8h] [rbp-250h]
  int *v98; // [rsp+3F0h] [rbp-248h]
  __int64 v99; // [rsp+3F8h] [rbp-240h]
  int *v100; // [rsp+400h] [rbp-238h]
  __int64 v101; // [rsp+408h] [rbp-230h]
  int *v102; // [rsp+410h] [rbp-228h]
  __int64 v103; // [rsp+418h] [rbp-220h]
  int *v104; // [rsp+420h] [rbp-218h]
  __int64 v105; // [rsp+428h] [rbp-210h]
  int *v106; // [rsp+430h] [rbp-208h]
  __int64 v107; // [rsp+438h] [rbp-200h]
  int *p_CurrentScenarioEscalationsByType; // [rsp+440h] [rbp-1F8h]
  __int64 v109; // [rsp+448h] [rbp-1F0h]
  int *v110; // [rsp+450h] [rbp-1E8h]
  __int64 v111; // [rsp+458h] [rbp-1E0h]
  const struct Microsoft::Diagnostics::ScenarioInst **v112; // [rsp+460h] [rbp-1D8h]
  __int64 v113; // [rsp+468h] [rbp-1D0h]
  const struct Microsoft::Diagnostics::IScenarioDef **v114; // [rsp+470h] [rbp-1C8h]
  __int64 v115; // [rsp+478h] [rbp-1C0h]
  char *v116; // [rsp+480h] [rbp-1B8h]
  __int64 v117; // [rsp+488h] [rbp-1B0h]
  _DWORD *v118; // [rsp+490h] [rbp-1A8h]
  __int64 v119; // [rsp+498h] [rbp-1A0h]
  __int64 v120; // [rsp+4A0h] [rbp-198h]
  _DWORD v121[2]; // [rsp+4A8h] [rbp-190h] BYREF
  _DWORD *v122; // [rsp+4B0h] [rbp-188h]
  __int64 v123; // [rsp+4B8h] [rbp-180h]
  __int64 v124; // [rsp+4C0h] [rbp-178h]
  _DWORD v125[2]; // [rsp+4C8h] [rbp-170h] BYREF
  char v126[16]; // [rsp+4D0h] [rbp-168h] BYREF
  char v127[16]; // [rsp+4E0h] [rbp-158h] BYREF
  char v128[16]; // [rsp+4F0h] [rbp-148h] BYREF
  char v129[16]; // [rsp+500h] [rbp-138h] BYREF
  char v130[16]; // [rsp+510h] [rbp-128h] BYREF
  char v131[16]; // [rsp+520h] [rbp-118h] BYREF
  char v132[16]; // [rsp+530h] [rbp-108h] BYREF
  char v133[16]; // [rsp+540h] [rbp-F8h] BYREF
  char v134[16]; // [rsp+550h] [rbp-E8h] BYREF
  char v135[16]; // [rsp+560h] [rbp-D8h] BYREF
  char v136[16]; // [rsp+570h] [rbp-C8h] BYREF
  char v137[16]; // [rsp+580h] [rbp-B8h] BYREF
  char v138[16]; // [rsp+590h] [rbp-A8h] BYREF
  char v139[16]; // [rsp+5A0h] [rbp-98h] BYREF
  char v140[16]; // [rsp+5B0h] [rbp-88h] BYREF
  __int16 *v141; // [rsp+5C0h] [rbp-78h]
  __int64 v142; // [rsp+5C8h] [rbp-70h]
  __int64 v143; // [rsp+5D0h] [rbp-68h]
  int v144; // [rsp+5D8h] [rbp-60h]
  int v145; // [rsp+5DCh] [rbp-5Ch]
  __int16 *v146; // [rsp+5E0h] [rbp-58h]
  __int64 v147; // [rsp+5E8h] [rbp-50h]
  __int64 v148; // [rsp+5F0h] [rbp-48h]
  int v149; // [rsp+5F8h] [rbp-40h]
  int v150; // [rsp+5FCh] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+638h] [rbp+0h]

  v62 = -2LL;
  v3 = a3;
  v4 = a2;
  v55 = a2;
  v54 = a3;
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0xC00000002uLL) )
  {
    v60 = 0LL;
    v61 = 0LL;
    v44 = 0;
    v58 = 0LL;
    v59 = 0LL;
    v45 = 0;
    try
    {
      v44 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)v3, (__int64)&v60);
      v45 = Microsoft::Diagnostics::ScenarioInst::PopulateSelectFieldsTlg((__int64)v3, (__int64)&v58);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x366,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        v5);
      v4 = v55;
      v3 = v54;
    }
    v6 = (__int64)*(&xmmword_180381290 + 1);
    v41 = 0;
    DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(v3, &v41);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xC00000002uLL) )
    {
      v84 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 72LL))(v4);
      v85 = 16LL;
      v86 = (char *)v3 + 12;
      v87 = 16LL;
      v7 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v4 + 88LL))(
                         v4,
                         v67)
                     + 8);
      v8 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v4 + 88LL))(
                        v4,
                        v68);
      v88 = v91;
      v89 = 2LL;
      v90 = v8;
      v91[0] = 2 * v7;
      v91[1] = 0;
      p_DurationInMillis = &DurationInMillis;
      v93 = 8LL;
      v57 = v41;
      v94 = &v57;
      v95 = 8LL;
      v9 = -3;
      LOBYTE(v10) = -3;
      CurrentScenarioReportsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
                                       v6,
                                       v4,
                                       v10);
      p_CurrentScenarioReportsByType = &CurrentScenarioReportsByType;
      v97 = 4LL;
      LOBYTE(v11) = -3;
      v47 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 152LL))(
              v4,
              v11);
      v98 = &v47;
      v99 = 4LL;
      LOBYTE(v12) = -5;
      v48 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(v6, v4, v12);
      v100 = &v48;
      v101 = 4LL;
      LOBYTE(v13) = -5;
      v49 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 152LL))(
              v4,
              v13);
      v102 = &v49;
      v103 = 4LL;
      LOBYTE(v14) = -4;
      v50 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(v6, v4, v14);
      v104 = &v50;
      v105 = 4LL;
      LOBYTE(v15) = -4;
      v51 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 152LL))(
              v4,
              v15);
      v106 = &v51;
      v107 = 4LL;
      LOBYTE(v16) = -3;
      CurrentScenarioEscalationsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
                                           v6,
                                           v4,
                                           v16);
      p_CurrentScenarioEscalationsByType = &CurrentScenarioEscalationsByType;
      v109 = 4LL;
      LOBYTE(v17) = -3;
      v53 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 160LL))(
              v4,
              v17);
      v110 = &v53;
      v111 = 4LL;
      LOBYTE(v18) = -4;
      LODWORD(v54) = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(v6, v4, v18);
      v112 = &v54;
      v113 = 4LL;
      LOBYTE(v19) = -4;
      LODWORD(v55) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 160LL))(
                       v4,
                       v19);
      v114 = &v55;
      v115 = 4LL;
      v20 = *((_QWORD *)v3 + 6);
      if ( *(_BYTE *)(v20 + 72) != 0xFD )
      {
        if ( *(_BYTE *)(v20 + 72) == 0xFB )
        {
          v9 = -5;
        }
        else
        {
          if ( *(_BYTE *)(v20 + 72) != 0xFC )
          {
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              62LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
              (const char *)0x139F);
            __debugbreak();
          }
          v9 = -4;
        }
      }
      v42 = v9;
      v116 = &v42;
      v117 = 1LL;
      v21 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v4 + 112LL))(
                          v4,
                          v63)
                      + 8);
      v22 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v4 + 112LL))(
                         v4,
                         v64);
      v118 = v121;
      v119 = 2LL;
      v120 = v22;
      v121[0] = 2 * v21;
      v121[1] = 0;
      v23 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v4 + 120LL))(
                          v4,
                          v65)
                      + 8);
      v24 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v4 + 120LL))(
                         v4,
                         v66);
      v122 = v125;
      v123 = 2LL;
      v124 = v24;
      v125[0] = 2 * v23;
      v125[1] = 0;
      v43 = *(__m128i *)&off_18029BEC0;
      v25 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v82, &v43);
      if ( *(_QWORD *)(v25 + 24) >= 8uLL )
        v25 = *(_QWORD *)v25;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v126, (LPCWSTR)v25);
      v43 = *(__m128i *)&off_18029BEB0;
      v26 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v81, &v43);
      if ( *(_QWORD *)(v26 + 24) >= 8uLL )
        v26 = *(_QWORD *)v26;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v127, (LPCWSTR)v26);
      v43 = *(__m128i *)&off_18029BEE0;
      v27 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v80, &v43);
      if ( *(_QWORD *)(v27 + 24) >= 8uLL )
        v27 = *(_QWORD *)v27;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v128, (LPCWSTR)v27);
      v43 = *(__m128i *)&off_18029BED0;
      v28 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v79, &v43);
      if ( *(_QWORD *)(v28 + 24) >= 8uLL )
        v28 = *(_QWORD *)v28;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v129, (LPCWSTR)v28);
      v43 = *(__m128i *)&off_18029BE80;
      v29 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v78, &v43);
      if ( *(_QWORD *)(v29 + 24) >= 8uLL )
        v29 = *(_QWORD *)v29;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v130, (LPCWSTR)v29);
      v43 = *(__m128i *)&off_18029BE70;
      v30 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v77, &v43);
      if ( *(_QWORD *)(v30 + 24) >= 8uLL )
        v30 = *(_QWORD *)v30;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v131, (LPCWSTR)v30);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v132, L"0");
      v43 = *(__m128i *)&off_18029BEA0;
      v31 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v76, &v43);
      if ( *(_QWORD *)(v31 + 24) >= 8uLL )
        v31 = *(_QWORD *)v31;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v133, (LPCWSTR)v31);
      v43 = *(__m128i *)&off_18029BE90;
      v32 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v75, &v43);
      if ( *(_QWORD *)(v32 + 24) >= 8uLL )
        v32 = *(_QWORD *)v32;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v134, (LPCWSTR)v32);
      v43 = *(__m128i *)&off_18029BE40;
      v33 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v74, &v43);
      if ( *(_QWORD *)(v33 + 24) >= 8uLL )
        v33 = *(_QWORD *)v33;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v135, (LPCWSTR)v33);
      v43 = *(__m128i *)&off_18029BE30;
      v34 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v73, &v43);
      if ( *(_QWORD *)(v34 + 24) >= 8uLL )
        v34 = *(_QWORD *)v34;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v136, (LPCWSTR)v34);
      v43 = *(__m128i *)&off_18029BE60;
      v35 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v72, &v43);
      if ( *(_QWORD *)(v35 + 24) >= 8uLL )
        v35 = *(_QWORD *)v35;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v137, (LPCWSTR)v35);
      v43 = *(__m128i *)&off_18029BE50;
      v36 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v71, &v43);
      if ( *(_QWORD *)(v36 + 24) >= 8uLL )
        v36 = *(_QWORD *)v36;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v138, (LPCWSTR)v36);
      v43 = *(__m128i *)&off_18029BE20;
      v37 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v70, &v43);
      if ( *(_QWORD *)(v37 + 24) >= 8uLL )
        v37 = *(_QWORD *)v37;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v139, (LPCWSTR)v37);
      v43 = *(__m128i *)&off_18029BE10;
      v38 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_1803812A0, (__int64)v69, &v43);
      if ( *(_QWORD *)(v38 + 24) >= 8uLL )
        v38 = *(_QWORD *)v38;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v140, (LPCWSTR)v38);
      v141 = &v44;
      v142 = 2LL;
      v143 = v60;
      v144 = (unsigned __int16)(WORD4(v60) - v60);
      v145 = 0;
      v146 = &v45;
      v147 = 2LL;
      v148 = v58;
      v149 = (unsigned __int16)(WORD4(v58) - v58);
      v150 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB693, v39, v40, 0x2Au, (EVENT_DATA_DESCRIPTOR *)pData);
      std::wstring::_Tidy_deallocate((__int64)v69);
      std::wstring::_Tidy_deallocate((__int64)v70);
      std::wstring::_Tidy_deallocate((__int64)v71);
      std::wstring::_Tidy_deallocate((__int64)v72);
      std::wstring::_Tidy_deallocate((__int64)v73);
      std::wstring::_Tidy_deallocate((__int64)v74);
      std::wstring::_Tidy_deallocate((__int64)v75);
      std::wstring::_Tidy_deallocate((__int64)v76);
      std::wstring::_Tidy_deallocate((__int64)v77);
      std::wstring::_Tidy_deallocate((__int64)v78);
      std::wstring::_Tidy_deallocate((__int64)v79);
      std::wstring::_Tidy_deallocate((__int64)v80);
      std::wstring::_Tidy_deallocate((__int64)v81);
      std::wstring::_Tidy_deallocate((__int64)v82);
    }
    std::vector<unsigned char>::_Tidy((__int64)&v58);
    std::vector<unsigned char>::_Tidy((__int64)&v60);
  }
}
