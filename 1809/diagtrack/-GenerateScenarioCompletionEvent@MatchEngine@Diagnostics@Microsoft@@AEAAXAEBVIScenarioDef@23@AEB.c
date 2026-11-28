/*
 * XREFs of ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1801298A4
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1801285C4 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CC6AC (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@V-$basic_string_view@.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1801247B4 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180124F04 (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18012513C (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012F02C (-GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVISce.c)
 *     ?GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012F0D8 (-GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenari.c)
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
  int v7; // ebx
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
  int v21; // ebx
  __int64 v22; // rcx
  int v23; // ebx
  __int64 v24; // rcx
  __int64 Metadata; // rax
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
  bool v41; // [rsp+30h] [rbp-6D8h] BYREF
  char v42; // [rsp+31h] [rbp-6D7h] BYREF
  __int16 v43; // [rsp+34h] [rbp-6D4h] BYREF
  __int16 v44; // [rsp+38h] [rbp-6D0h] BYREF
  int CurrentScenarioReportsByType; // [rsp+3Ch] [rbp-6CCh] BYREF
  int v46; // [rsp+40h] [rbp-6C8h] BYREF
  int v47; // [rsp+44h] [rbp-6C4h] BYREF
  int v48; // [rsp+48h] [rbp-6C0h] BYREF
  int v49; // [rsp+4Ch] [rbp-6BCh] BYREF
  int v50; // [rsp+50h] [rbp-6B8h] BYREF
  int CurrentScenarioEscalationsByType; // [rsp+54h] [rbp-6B4h] BYREF
  int v52; // [rsp+58h] [rbp-6B0h] BYREF
  const struct Microsoft::Diagnostics::ScenarioInst *v53; // [rsp+60h] [rbp-6A8h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v54; // [rsp+68h] [rbp-6A0h] BYREF
  unsigned __int64 DurationInMillis; // [rsp+70h] [rbp-698h] BYREF
  _BOOL8 v56; // [rsp+78h] [rbp-690h] BYREF
  __int128 v57; // [rsp+80h] [rbp-688h] BYREF
  __int64 v58; // [rsp+90h] [rbp-678h]
  __int128 v59; // [rsp+98h] [rbp-670h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-660h]
  __int128 v61; // [rsp+B0h] [rbp-658h] BYREF
  __int128 v62; // [rsp+C0h] [rbp-648h] BYREF
  __int128 v63; // [rsp+D0h] [rbp-638h] BYREF
  __int128 v64; // [rsp+E0h] [rbp-628h] BYREF
  __int128 v65; // [rsp+F0h] [rbp-618h] BYREF
  __int128 v66; // [rsp+100h] [rbp-608h] BYREF
  __int128 v67; // [rsp+110h] [rbp-5F8h] BYREF
  __int128 v68; // [rsp+120h] [rbp-5E8h] BYREF
  __int128 v69; // [rsp+130h] [rbp-5D8h] BYREF
  __int128 v70; // [rsp+140h] [rbp-5C8h] BYREF
  __int128 v71; // [rsp+150h] [rbp-5B8h] BYREF
  __int128 v72; // [rsp+160h] [rbp-5A8h] BYREF
  __int128 v73; // [rsp+170h] [rbp-598h] BYREF
  __int64 v74; // [rsp+180h] [rbp-588h]
  __int128 v75; // [rsp+190h] [rbp-578h] BYREF
  char v76[16]; // [rsp+1A0h] [rbp-568h] BYREF
  char v77[16]; // [rsp+1B0h] [rbp-558h] BYREF
  char v78[16]; // [rsp+1C0h] [rbp-548h] BYREF
  char v79[16]; // [rsp+1D0h] [rbp-538h] BYREF
  char v80[16]; // [rsp+1E0h] [rbp-528h] BYREF
  char v81[16]; // [rsp+1F0h] [rbp-518h] BYREF
  _BYTE v82[40]; // [rsp+200h] [rbp-508h] BYREF
  _BYTE v83[40]; // [rsp+228h] [rbp-4E0h] BYREF
  _BYTE v84[40]; // [rsp+250h] [rbp-4B8h] BYREF
  _BYTE v85[40]; // [rsp+278h] [rbp-490h] BYREF
  _BYTE v86[40]; // [rsp+2A0h] [rbp-468h] BYREF
  _BYTE v87[40]; // [rsp+2C8h] [rbp-440h] BYREF
  _BYTE v88[40]; // [rsp+2F0h] [rbp-418h] BYREF
  _BYTE v89[40]; // [rsp+318h] [rbp-3F0h] BYREF
  _BYTE v90[40]; // [rsp+340h] [rbp-3C8h] BYREF
  _BYTE v91[40]; // [rsp+368h] [rbp-3A0h] BYREF
  _BYTE v92[40]; // [rsp+390h] [rbp-378h] BYREF
  _BYTE v93[40]; // [rsp+3B8h] [rbp-350h] BYREF
  _BYTE v94[40]; // [rsp+3E0h] [rbp-328h] BYREF
  _BYTE v95[40]; // [rsp+408h] [rbp-300h] BYREF
  char pData[32]; // [rsp+430h] [rbp-2D8h] BYREF
  __int64 v97; // [rsp+450h] [rbp-2B8h]
  __int64 v98; // [rsp+458h] [rbp-2B0h]
  char *v99; // [rsp+460h] [rbp-2A8h]
  __int64 v100; // [rsp+468h] [rbp-2A0h]
  _DWORD *v101; // [rsp+470h] [rbp-298h]
  __int64 v102; // [rsp+478h] [rbp-290h]
  __int64 v103; // [rsp+480h] [rbp-288h]
  _DWORD v104[2]; // [rsp+488h] [rbp-280h] BYREF
  unsigned __int64 *p_DurationInMillis; // [rsp+490h] [rbp-278h]
  __int64 v106; // [rsp+498h] [rbp-270h]
  _BOOL8 *v107; // [rsp+4A0h] [rbp-268h]
  __int64 v108; // [rsp+4A8h] [rbp-260h]
  int *p_CurrentScenarioReportsByType; // [rsp+4B0h] [rbp-258h]
  __int64 v110; // [rsp+4B8h] [rbp-250h]
  int *v111; // [rsp+4C0h] [rbp-248h]
  __int64 v112; // [rsp+4C8h] [rbp-240h]
  int *v113; // [rsp+4D0h] [rbp-238h]
  __int64 v114; // [rsp+4D8h] [rbp-230h]
  int *v115; // [rsp+4E0h] [rbp-228h]
  __int64 v116; // [rsp+4E8h] [rbp-220h]
  int *v117; // [rsp+4F0h] [rbp-218h]
  __int64 v118; // [rsp+4F8h] [rbp-210h]
  int *v119; // [rsp+500h] [rbp-208h]
  __int64 v120; // [rsp+508h] [rbp-200h]
  int *p_CurrentScenarioEscalationsByType; // [rsp+510h] [rbp-1F8h]
  __int64 v122; // [rsp+518h] [rbp-1F0h]
  int *v123; // [rsp+520h] [rbp-1E8h]
  __int64 v124; // [rsp+528h] [rbp-1E0h]
  const struct Microsoft::Diagnostics::ScenarioInst **v125; // [rsp+530h] [rbp-1D8h]
  __int64 v126; // [rsp+538h] [rbp-1D0h]
  const struct Microsoft::Diagnostics::IScenarioDef **v127; // [rsp+540h] [rbp-1C8h]
  __int64 v128; // [rsp+548h] [rbp-1C0h]
  char *v129; // [rsp+550h] [rbp-1B8h]
  __int64 v130; // [rsp+558h] [rbp-1B0h]
  _DWORD *v131; // [rsp+560h] [rbp-1A8h]
  __int64 v132; // [rsp+568h] [rbp-1A0h]
  __int64 v133; // [rsp+570h] [rbp-198h]
  _DWORD v134[2]; // [rsp+578h] [rbp-190h] BYREF
  _DWORD *v135; // [rsp+580h] [rbp-188h]
  __int64 v136; // [rsp+588h] [rbp-180h]
  __int64 v137; // [rsp+590h] [rbp-178h]
  _DWORD v138[2]; // [rsp+598h] [rbp-170h] BYREF
  char v139[16]; // [rsp+5A0h] [rbp-168h] BYREF
  char v140[16]; // [rsp+5B0h] [rbp-158h] BYREF
  char v141[16]; // [rsp+5C0h] [rbp-148h] BYREF
  char v142[16]; // [rsp+5D0h] [rbp-138h] BYREF
  char v143[16]; // [rsp+5E0h] [rbp-128h] BYREF
  char v144[16]; // [rsp+5F0h] [rbp-118h] BYREF
  char v145[16]; // [rsp+600h] [rbp-108h] BYREF
  char v146[16]; // [rsp+610h] [rbp-F8h] BYREF
  char v147[16]; // [rsp+620h] [rbp-E8h] BYREF
  char v148[16]; // [rsp+630h] [rbp-D8h] BYREF
  char v149[16]; // [rsp+640h] [rbp-C8h] BYREF
  char v150[16]; // [rsp+650h] [rbp-B8h] BYREF
  char v151[16]; // [rsp+660h] [rbp-A8h] BYREF
  char v152[16]; // [rsp+670h] [rbp-98h] BYREF
  char v153[16]; // [rsp+680h] [rbp-88h] BYREF
  __int16 *v154; // [rsp+690h] [rbp-78h]
  __int64 v155; // [rsp+698h] [rbp-70h]
  __int64 v156; // [rsp+6A0h] [rbp-68h]
  int v157; // [rsp+6A8h] [rbp-60h]
  int v158; // [rsp+6ACh] [rbp-5Ch]
  __int16 *v159; // [rsp+6B0h] [rbp-58h]
  __int64 v160; // [rsp+6B8h] [rbp-50h]
  __int64 v161; // [rsp+6C0h] [rbp-48h]
  int v162; // [rsp+6C8h] [rbp-40h]
  int v163; // [rsp+6CCh] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+708h] [rbp+0h]

  v74 = -2LL;
  v3 = a3;
  v4 = a2;
  v54 = a2;
  v53 = a3;
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0xC00000002uLL) )
  {
    v59 = 0LL;
    v60 = 0LL;
    v43 = 0;
    v57 = 0LL;
    v58 = 0LL;
    v44 = 0;
    try
    {
      v43 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)v3, (__int64)&v59);
      v44 = Microsoft::Diagnostics::ScenarioInst::PopulateSelectFieldsTlg((__int64)v3, (__int64)&v57);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x368,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        v5);
      v4 = v54;
      v3 = v53;
    }
    v6 = (__int64)*(&xmmword_180344FA0 + 1);
    v41 = 0;
    DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(v3, &v41);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xC00000002uLL) )
    {
      v97 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 72LL))(v4);
      v98 = 16LL;
      v99 = (char *)v3 + 12;
      v100 = 16LL;
      v7 = *(_DWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v4 + 88LL))(
                         v4,
                         v80)
                     + 8);
      v8 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v4 + 88LL))(
                        v4,
                        v81);
      v101 = v104;
      v102 = 2LL;
      v103 = v8;
      v104[0] = 2 * v7;
      v104[1] = 0;
      p_DurationInMillis = &DurationInMillis;
      v106 = 8LL;
      v56 = v41;
      v107 = &v56;
      v108 = 8LL;
      v9 = -3;
      LOBYTE(v10) = -3;
      CurrentScenarioReportsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
                                       v6,
                                       v4,
                                       v10);
      p_CurrentScenarioReportsByType = &CurrentScenarioReportsByType;
      v110 = 4LL;
      LOBYTE(v11) = -3;
      v46 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 144LL))(
              v4,
              v11);
      v111 = &v46;
      v112 = 4LL;
      LOBYTE(v12) = -5;
      v47 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(v6, v4, v12);
      v113 = &v47;
      v114 = 4LL;
      LOBYTE(v13) = -5;
      v48 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 144LL))(
              v4,
              v13);
      v115 = &v48;
      v116 = 4LL;
      LOBYTE(v14) = -4;
      v49 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(v6, v4, v14);
      v117 = &v49;
      v118 = 4LL;
      LOBYTE(v15) = -4;
      v50 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 144LL))(
              v4,
              v15);
      v119 = &v50;
      v120 = 4LL;
      LOBYTE(v16) = -3;
      CurrentScenarioEscalationsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
                                           v6,
                                           v4,
                                           v16);
      p_CurrentScenarioEscalationsByType = &CurrentScenarioEscalationsByType;
      v122 = 4LL;
      LOBYTE(v17) = -3;
      v52 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 152LL))(
              v4,
              v17);
      v123 = &v52;
      v124 = 4LL;
      LOBYTE(v18) = -4;
      LODWORD(v53) = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(v6, v4, v18);
      v125 = &v53;
      v126 = 4LL;
      LOBYTE(v19) = -4;
      LODWORD(v54) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 152LL))(
                       v4,
                       v19);
      v127 = &v54;
      v128 = 4LL;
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
      v129 = &v42;
      v130 = 1LL;
      v21 = *(_DWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v4 + 104LL))(
                          v4,
                          v76)
                      + 8);
      v22 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v4 + 104LL))(
                         v4,
                         v77);
      v131 = v134;
      v132 = 2LL;
      v133 = v22;
      v134[0] = 2 * v21;
      v134[1] = 0;
      v23 = *(_DWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v4 + 112LL))(
                          v4,
                          v78)
                      + 8);
      v24 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v4 + 112LL))(
                         v4,
                         v79);
      v135 = v138;
      v136 = 2LL;
      v137 = v24;
      v138[0] = 2 * v23;
      v138[1] = 0;
      v75 = *(_OWORD *)&off_180266B90;
      Metadata = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                   (__int64)xmmword_180344FB0,
                   (__int64)v95,
                   (__int64)&v75);
      if ( *(_QWORD *)(Metadata + 24) >= 8uLL )
        Metadata = *(_QWORD *)Metadata;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v139, (LPCWSTR)Metadata);
      v61 = *(_OWORD *)&off_180266BA0;
      v26 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)xmmword_180344FB0,
              (__int64)v94,
              (__int64)&v61);
      if ( *(_QWORD *)(v26 + 24) >= 8uLL )
        v26 = *(_QWORD *)v26;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v140, (LPCWSTR)v26);
      v62 = *(_OWORD *)&off_180266BB0;
      v27 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)xmmword_180344FB0,
              (__int64)v93,
              (__int64)&v62);
      if ( *(_QWORD *)(v27 + 24) >= 8uLL )
        v27 = *(_QWORD *)v27;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v141, (LPCWSTR)v27);
      v63 = *(_OWORD *)&off_180266BC0;
      v28 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)xmmword_180344FB0,
              (__int64)v92,
              (__int64)&v63);
      if ( *(_QWORD *)(v28 + 24) >= 8uLL )
        v28 = *(_QWORD *)v28;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v142, (LPCWSTR)v28);
      v64 = *(_OWORD *)&off_180266BD0;
      v29 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)xmmword_180344FB0,
              (__int64)v91,
              (__int64)&v64);
      if ( *(_QWORD *)(v29 + 24) >= 8uLL )
        v29 = *(_QWORD *)v29;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v143, (LPCWSTR)v29);
      v65 = *(_OWORD *)&off_180266BE0;
      v30 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)xmmword_180344FB0,
              (__int64)v90,
              (__int64)&v65);
      if ( *(_QWORD *)(v30 + 24) >= 8uLL )
        v30 = *(_QWORD *)v30;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v144, (LPCWSTR)v30);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v145, L"0");
      v66 = *(_OWORD *)&off_180266BF0;
      v31 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)xmmword_180344FB0,
              (__int64)v89,
              (__int64)&v66);
      if ( *(_QWORD *)(v31 + 24) >= 8uLL )
        v31 = *(_QWORD *)v31;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v146, (LPCWSTR)v31);
      v67 = *(_OWORD *)&off_180266C00;
      v32 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)xmmword_180344FB0,
              (__int64)v88,
              (__int64)&v67);
      if ( *(_QWORD *)(v32 + 24) >= 8uLL )
        v32 = *(_QWORD *)v32;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v147, (LPCWSTR)v32);
      v68 = *(_OWORD *)&off_180266C10;
      v33 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)xmmword_180344FB0,
              (__int64)v87,
              (__int64)&v68);
      if ( *(_QWORD *)(v33 + 24) >= 8uLL )
        v33 = *(_QWORD *)v33;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v148, (LPCWSTR)v33);
      v69 = *(_OWORD *)&off_180266C20;
      v34 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)xmmword_180344FB0,
              (__int64)v86,
              (__int64)&v69);
      if ( *(_QWORD *)(v34 + 24) >= 8uLL )
        v34 = *(_QWORD *)v34;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v149, (LPCWSTR)v34);
      v70 = *(_OWORD *)&off_180266C30;
      v35 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)xmmword_180344FB0,
              (__int64)v85,
              (__int64)&v70);
      if ( *(_QWORD *)(v35 + 24) >= 8uLL )
        v35 = *(_QWORD *)v35;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v150, (LPCWSTR)v35);
      v71 = *(_OWORD *)&off_180266C40;
      v36 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)xmmword_180344FB0,
              (__int64)v84,
              (__int64)&v71);
      if ( *(_QWORD *)(v36 + 24) >= 8uLL )
        v36 = *(_QWORD *)v36;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v151, (LPCWSTR)v36);
      v72 = *(_OWORD *)&off_180266C50;
      v37 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)xmmword_180344FB0,
              (__int64)v83,
              (__int64)&v72);
      if ( *(_QWORD *)(v37 + 24) >= 8uLL )
        v37 = *(_QWORD *)v37;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v152, (LPCWSTR)v37);
      v73 = *(_OWORD *)&off_180266C60;
      v38 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)xmmword_180344FB0,
              (__int64)v82,
              (__int64)&v73);
      if ( *(_QWORD *)(v38 + 24) >= 8uLL )
        v38 = *(_QWORD *)v38;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v153, (LPCWSTR)v38);
      v154 = &v43;
      v155 = 2LL;
      v156 = v59;
      v157 = (unsigned __int16)(WORD4(v59) - v59);
      v158 = 0;
      v159 = &v44;
      v160 = 2LL;
      v161 = v57;
      v162 = (unsigned __int16)(WORD4(v57) - v57);
      v163 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B37A2, v39, v40, 0x2Au, (EVENT_DATA_DESCRIPTOR *)pData);
      std::wstring::_Tidy_deallocate((__int64)v82);
      std::wstring::_Tidy_deallocate((__int64)v83);
      std::wstring::_Tidy_deallocate((__int64)v84);
      std::wstring::_Tidy_deallocate((__int64)v85);
      std::wstring::_Tidy_deallocate((__int64)v86);
      std::wstring::_Tidy_deallocate((__int64)v87);
      std::wstring::_Tidy_deallocate((__int64)v88);
      std::wstring::_Tidy_deallocate((__int64)v89);
      std::wstring::_Tidy_deallocate((__int64)v90);
      std::wstring::_Tidy_deallocate((__int64)v91);
      std::wstring::_Tidy_deallocate((__int64)v92);
      std::wstring::_Tidy_deallocate((__int64)v93);
      std::wstring::_Tidy_deallocate((__int64)v94);
      std::wstring::_Tidy_deallocate((__int64)v95);
    }
    std::vector<unsigned char>::_Tidy((__int64)&v57);
    std::vector<unsigned char>::_Tidy((__int64)&v59);
  }
}
