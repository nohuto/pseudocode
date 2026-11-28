/*
 * XREFs of ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800FB7F0
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800FA624 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AC368 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@AEBV-$basic_string@GU.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800F760C (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@s.c)
 *     ?PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800F7724 (-PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV-$vector@UTriggerInfo@@V-$allo.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800F7A40 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@st.c)
 *     McTemplateU0jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31 @ 0x1800FE8B8 (McTemplateU0jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31.c)
 *     ?GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180101CEC (-GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVISce.c)
 *     ?GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180101D90 (-GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenari.c)
 */

// Hidden C++ exception states: #wind=57
void __fastcall Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        const struct Microsoft::Diagnostics::ScenarioInst *a3)
{
  const struct Microsoft::Diagnostics::ScenarioInst *v3; // r13
  const struct Microsoft::Diagnostics::IScenarioDef *v4; // rsi
  _QWORD *v5; // r14
  __int64 v6; // rdi
  _QWORD *v7; // rbx
  _QWORD *v8; // r15
  _QWORD *v9; // r12
  __int64 *v10; // r8
  __int64 *v11; // rax
  __int64 *v12; // rax
  _BYTE *v13; // rcx
  char v14; // bl
  char v15; // di
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  Microsoft::Diagnostics::ScenarioCounterStorage *v19; // r14
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rdx
  char v25; // r13
  __int64 v26; // r8
  char CurrentScenarioReportsByType; // r12
  __int64 v28; // rdx
  char v29; // r15
  __int64 v30; // r8
  char v31; // si
  int v32; // eax
  int v33; // edx
  int v34; // ecx
  const char *v35; // r9
  Microsoft::Diagnostics::ScenarioCounterStorage *v36; // r12
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rdx
  _BYTE *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rax
  LPCGUID v65; // r8
  LPCGUID v66; // r9
  int v67; // [rsp+120h] [rbp-798h] BYREF
  char v68; // [rsp+124h] [rbp-794h] BYREF
  int v69; // [rsp+128h] [rbp-790h] BYREF
  int CurrentScenarioEscalationsByType; // [rsp+12Ch] [rbp-78Ch] BYREF
  int v71; // [rsp+130h] [rbp-788h] BYREF
  int v72; // [rsp+134h] [rbp-784h] BYREF
  int v73; // [rsp+138h] [rbp-780h] BYREF
  int v74; // [rsp+13Ch] [rbp-77Ch] BYREF
  Microsoft::Diagnostics::ScenarioCounterStorage *v75; // [rsp+140h] [rbp-778h] BYREF
  __int64 *v76; // [rsp+148h] [rbp-770h] BYREF
  _QWORD *v77; // [rsp+150h] [rbp-768h] BYREF
  _QWORD *v78; // [rsp+158h] [rbp-760h] BYREF
  _QWORD *Metadata; // [rsp+160h] [rbp-758h] BYREF
  void *v80[2]; // [rsp+168h] [rbp-750h] BYREF
  char *v81; // [rsp+178h] [rbp-740h]
  __int64 *v82; // [rsp+180h] [rbp-738h]
  __int64 *v83; // [rsp+188h] [rbp-730h]
  __int64 *v84; // [rsp+190h] [rbp-728h]
  __int64 *v85; // [rsp+198h] [rbp-720h]
  _QWORD *v86; // [rsp+1A0h] [rbp-718h]
  __int64 v87; // [rsp+1A8h] [rbp-710h]
  _QWORD *v88; // [rsp+1B0h] [rbp-708h]
  _QWORD *v89; // [rsp+1B8h] [rbp-700h]
  _QWORD *v90; // [rsp+1C0h] [rbp-6F8h]
  __int64 v91; // [rsp+1C8h] [rbp-6F0h]
  __int64 v92; // [rsp+1D0h] [rbp-6E8h]
  __int64 v93; // [rsp+1D8h] [rbp-6E0h]
  __int64 v94; // [rsp+1E0h] [rbp-6D8h]
  const struct Microsoft::Diagnostics::IScenarioDef *v95; // [rsp+1E8h] [rbp-6D0h]
  const struct Microsoft::Diagnostics::ScenarioInst *v96; // [rsp+1F0h] [rbp-6C8h]
  signed __int64 v97; // [rsp+1F8h] [rbp-6C0h]
  const struct Microsoft::Diagnostics::IScenarioDef *v98; // [rsp+200h] [rbp-6B8h]
  const struct Microsoft::Diagnostics::ScenarioInst *v99; // [rsp+208h] [rbp-6B0h]
  __int64 v100; // [rsp+210h] [rbp-6A8h]
  __int128 v101; // [rsp+218h] [rbp-6A0h] BYREF
  _QWORD *v102; // [rsp+228h] [rbp-690h]
  __int64 v103[4]; // [rsp+238h] [rbp-680h] BYREF
  __int64 v104[4]; // [rsp+258h] [rbp-660h] BYREF
  __int64 v105[4]; // [rsp+278h] [rbp-640h] BYREF
  __int64 v106[4]; // [rsp+298h] [rbp-620h] BYREF
  __int64 v107[4]; // [rsp+2B8h] [rbp-600h] BYREF
  __int64 v108[4]; // [rsp+2D8h] [rbp-5E0h] BYREF
  __int64 v109[4]; // [rsp+2F8h] [rbp-5C0h] BYREF
  __int64 v110[4]; // [rsp+318h] [rbp-5A0h] BYREF
  __int64 v111[4]; // [rsp+338h] [rbp-580h] BYREF
  __int64 v112[4]; // [rsp+358h] [rbp-560h] BYREF
  __int64 v113[4]; // [rsp+378h] [rbp-540h] BYREF
  __int64 v114[4]; // [rsp+398h] [rbp-520h] BYREF
  __int64 v115[4]; // [rsp+3B8h] [rbp-500h] BYREF
  __int64 v116[5]; // [rsp+3D8h] [rbp-4E0h] BYREF
  _BYTE v117[40]; // [rsp+400h] [rbp-4B8h] BYREF
  _BYTE v118[40]; // [rsp+428h] [rbp-490h] BYREF
  _BYTE v119[40]; // [rsp+450h] [rbp-468h] BYREF
  _BYTE v120[40]; // [rsp+478h] [rbp-440h] BYREF
  _BYTE v121[40]; // [rsp+4A0h] [rbp-418h] BYREF
  _BYTE v122[40]; // [rsp+4C8h] [rbp-3F0h] BYREF
  _BYTE v123[40]; // [rsp+4F0h] [rbp-3C8h] BYREF
  _BYTE v124[40]; // [rsp+518h] [rbp-3A0h] BYREF
  _BYTE v125[40]; // [rsp+540h] [rbp-378h] BYREF
  _BYTE v126[40]; // [rsp+568h] [rbp-350h] BYREF
  _BYTE v127[40]; // [rsp+590h] [rbp-328h] BYREF
  _BYTE v128[40]; // [rsp+5B8h] [rbp-300h] BYREF
  _BYTE v129[40]; // [rsp+5E0h] [rbp-2D8h] BYREF
  _BYTE v130[40]; // [rsp+608h] [rbp-2B0h] BYREF
  char pData[32]; // [rsp+630h] [rbp-288h] BYREF
  __int64 v132; // [rsp+650h] [rbp-268h]
  __int64 v133; // [rsp+658h] [rbp-260h]
  char *v134; // [rsp+660h] [rbp-258h]
  __int64 v135; // [rsp+668h] [rbp-250h]
  char v136[16]; // [rsp+670h] [rbp-248h] BYREF
  int *v137; // [rsp+680h] [rbp-238h]
  __int64 v138; // [rsp+688h] [rbp-230h]
  Microsoft::Diagnostics::ScenarioCounterStorage **v139; // [rsp+690h] [rbp-228h]
  __int64 v140; // [rsp+698h] [rbp-220h]
  int *v141; // [rsp+6A0h] [rbp-218h]
  __int64 v142; // [rsp+6A8h] [rbp-210h]
  int *v143; // [rsp+6B0h] [rbp-208h]
  __int64 v144; // [rsp+6B8h] [rbp-200h]
  int *v145; // [rsp+6C0h] [rbp-1F8h]
  __int64 v146; // [rsp+6C8h] [rbp-1F0h]
  int *p_CurrentScenarioEscalationsByType; // [rsp+6D0h] [rbp-1E8h]
  __int64 v148; // [rsp+6D8h] [rbp-1E0h]
  __int64 **v149; // [rsp+6E0h] [rbp-1D8h]
  __int64 v150; // [rsp+6E8h] [rbp-1D0h]
  _QWORD **v151; // [rsp+6F0h] [rbp-1C8h]
  __int64 v152; // [rsp+6F8h] [rbp-1C0h]
  _QWORD **v153; // [rsp+700h] [rbp-1B8h]
  __int64 v154; // [rsp+708h] [rbp-1B0h]
  _QWORD **p_Metadata; // [rsp+710h] [rbp-1A8h]
  __int64 v156; // [rsp+718h] [rbp-1A0h]
  char *v157; // [rsp+720h] [rbp-198h]
  __int64 v158; // [rsp+728h] [rbp-190h]
  char v159[16]; // [rsp+730h] [rbp-188h] BYREF
  char v160[16]; // [rsp+740h] [rbp-178h] BYREF
  char v161[16]; // [rsp+750h] [rbp-168h] BYREF
  char v162[16]; // [rsp+760h] [rbp-158h] BYREF
  char v163[16]; // [rsp+770h] [rbp-148h] BYREF
  char v164[16]; // [rsp+780h] [rbp-138h] BYREF
  char v165[16]; // [rsp+790h] [rbp-128h] BYREF
  char v166[16]; // [rsp+7A0h] [rbp-118h] BYREF
  char v167[16]; // [rsp+7B0h] [rbp-108h] BYREF
  char v168[16]; // [rsp+7C0h] [rbp-F8h] BYREF
  char v169[16]; // [rsp+7D0h] [rbp-E8h] BYREF
  char v170[16]; // [rsp+7E0h] [rbp-D8h] BYREF
  char v171[16]; // [rsp+7F0h] [rbp-C8h] BYREF
  char v172[16]; // [rsp+800h] [rbp-B8h] BYREF
  char v173[16]; // [rsp+810h] [rbp-A8h] BYREF
  char v174[16]; // [rsp+820h] [rbp-98h] BYREF
  char v175[16]; // [rsp+830h] [rbp-88h] BYREF
  int *v176; // [rsp+840h] [rbp-78h]
  __int64 v177; // [rsp+848h] [rbp-70h]
  __int64 v178; // [rsp+850h] [rbp-68h]
  int v179; // [rsp+858h] [rbp-60h]
  int v180; // [rsp+85Ch] [rbp-5Ch]
  int *v181; // [rsp+860h] [rbp-58h]
  __int64 v182; // [rsp+868h] [rbp-50h]
  void *v183; // [rsp+870h] [rbp-48h]
  int v184; // [rsp+878h] [rbp-40h]
  int v185; // [rsp+87Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+8B8h] [rbp+0h]

  v100 = -2LL;
  v3 = a3;
  v96 = a3;
  v4 = a2;
  v95 = a2;
  v98 = a2;
  v99 = a3;
  v5 = 0LL;
  LODWORD(v6) = 0;
  v67 = 0;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) == 0 )
  {
    v14 = -3;
    goto LABEL_105;
  }
  *(_OWORD *)v80 = 0LL;
  v81 = 0LL;
  Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfo((__int64)a3, (__int64)v80);
  v75 = xmmword_1802D6848;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
  {
    std::wstring::wstring((char *)v115, L"_iscontinuumsessionactive");
    std::wstring::wstring((char *)v114, L"_lastresumefromstandbytime");
    std::wstring::wstring((char *)v113, L"_lastresumefromhibernatetime");
    std::wstring::wstring((char *)v112, L"_lastdevicearrivalremovaltime");
    std::wstring::wstring((char *)v111, L"_lastlogontime");
    std::wstring::wstring((char *)v110, L"_lastunlocktime");
    std::wstring::wstring((char *)v109, L"_lastapplicationinstalltime");
    std::wstring::wstring((char *)v108, L"_lastsuccessfulrefreshtime");
    std::wstring::wstring((char *)v107, L"_lastpowersourcechangetime");
    std::wstring::wstring((char *)v106, L"_iskerneldebuggerpresent");
    std::wstring::wstring((char *)v105, L"_isescalationinprogress");
    std::wstring::wstring((char *)v104, L"_isacon");
    std::wstring::wstring((char *)v103, L"_lastboottime");
    std::wstring::wstring((char *)&v101, L"_timesinceosinstall");
    Metadata = (_QWORD *)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                           (__int64)*(&xmmword_1802D6848 + 1),
                           (__int64)v129,
                           v115);
    v7 = (_QWORD *)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                     (__int64)*(&xmmword_1802D6848 + 1),
                     (__int64)v128,
                     v114);
    v86 = v7;
    v6 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_1802D6848 + 1), (__int64)v127, v113);
    v87 = v6;
    v5 = (_QWORD *)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                     (__int64)*(&xmmword_1802D6848 + 1),
                     (__int64)v126,
                     v112);
    v88 = v5;
    v8 = (_QWORD *)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                     (__int64)*(&xmmword_1802D6848 + 1),
                     (__int64)v125,
                     v111);
    v89 = v8;
    v9 = (_QWORD *)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                     (__int64)*(&xmmword_1802D6848 + 1),
                     (__int64)v124,
                     v110);
    v90 = v9;
    v78 = (_QWORD *)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                      (__int64)*(&xmmword_1802D6848 + 1),
                      (__int64)v123,
                      v109);
    v77 = (_QWORD *)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                      (__int64)*(&xmmword_1802D6848 + 1),
                      (__int64)v122,
                      v108);
    v76 = (__int64 *)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                       (__int64)*(&xmmword_1802D6848 + 1),
                       (__int64)v121,
                       v107);
    v82 = (__int64 *)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                       (__int64)*(&xmmword_1802D6848 + 1),
                       (__int64)v120,
                       v106);
    v83 = (__int64 *)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                       (__int64)*(&xmmword_1802D6848 + 1),
                       (__int64)v119,
                       v105);
    v84 = (__int64 *)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                       (__int64)*(&xmmword_1802D6848 + 1),
                       (__int64)v118,
                       v104);
    v85 = (__int64 *)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                       (__int64)*(&xmmword_1802D6848 + 1),
                       (__int64)v117,
                       v103);
    v10 = (__int64 *)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                       (__int64)*(&xmmword_1802D6848 + 1),
                       (__int64)v116,
                       (__int64 *)&v101);
    v91 = (__int64)v10;
    v74 = 0xFFFFFFF;
    v67 = 0xFFFFFFF;
    v97 = ((char *)v80[1] - (char *)v80[0]) / 552;
    if ( Metadata[3] >= 8uLL )
      Metadata = (_QWORD *)*Metadata;
    if ( v7[3] >= 8uLL )
      v86 = (_QWORD *)*v7;
    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
    {
      v6 = *(_QWORD *)v6;
      v87 = v6;
    }
    if ( v5[3] >= 8uLL )
    {
      v5 = (_QWORD *)*v5;
      v88 = v5;
    }
    if ( v8[3] >= 8uLL )
      v89 = (_QWORD *)*v8;
    if ( v9[3] >= 8uLL )
      v90 = (_QWORD *)*v9;
    if ( v78[3] >= 8uLL )
      v78 = (_QWORD *)*v78;
    if ( v77[3] >= 8uLL )
      v77 = (_QWORD *)*v77;
    if ( (unsigned __int64)v76[3] >= 8 )
      v76 = (__int64 *)*v76;
    if ( (unsigned __int64)v82[3] >= 8 )
      v82 = (__int64 *)*v82;
    if ( (unsigned __int64)v83[3] >= 8 )
      v83 = (__int64 *)*v83;
    if ( (unsigned __int64)v84[3] >= 8 )
      v84 = (__int64 *)*v84;
    if ( (unsigned __int64)v85[3] >= 8 )
      v85 = (__int64 *)*v85;
    if ( (unsigned __int64)v10[3] >= 8 )
      v91 = *v10;
    v11 = (__int64 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 56LL))(v4);
    v92 = (__int64)v11;
    if ( (unsigned __int64)v11[3] >= 8 )
      v92 = *v11;
    v12 = (__int64 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 48LL))(v4);
    v93 = (__int64)v12;
    if ( (unsigned __int64)v12[3] >= 8 )
      v93 = *v12;
    v13 = *(_BYTE **)(*((_QWORD *)v3 + 5) + 64LL);
    v14 = -3;
    switch ( *v13 )
    {
      case 0xFD:
        v15 = -3;
LABEL_41:
        v16 = (__int64 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 32LL))(v4);
        v94 = (__int64)v16;
        if ( (unsigned __int64)v16[3] >= 8 )
          v94 = *v16;
        LOBYTE(v17) = -4;
        v69 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 96LL))(
                v4,
                v17);
        LOBYTE(v18) = -4;
        v19 = v75;
        CurrentScenarioEscalationsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
                                             v75,
                                             v4,
                                             v18);
        LOBYTE(v20) = -3;
        v71 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 96LL))(
                v4,
                v20);
        LOBYTE(v21) = -3;
        v72 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(v75, v4, v21);
        LOBYTE(v22) = -4;
        v73 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 88LL))(
                v4,
                v22);
        LOBYTE(v23) = -4;
        LODWORD(v75) = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(v75, v4, v23);
        LOBYTE(v24) = -5;
        v25 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 88LL))(
                v4,
                v24);
        LOBYTE(v26) = -5;
        CurrentScenarioReportsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
                                         v19,
                                         v4,
                                         v26);
        LOBYTE(v28) = -3;
        v29 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 88LL))(
                v4,
                v28);
        LOBYTE(v30) = -3;
        v31 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(v19, v4, v30);
        LODWORD(v19) = (_DWORD)v96;
        v32 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v95 + 16LL))(v95);
        McTemplateU0jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31(
          v34,
          v33,
          v32,
          (_DWORD)v19 + 4,
          v94,
          v31,
          v29,
          CurrentScenarioReportsByType,
          v25,
          (char)v75,
          v73,
          v72,
          v71,
          CurrentScenarioEscalationsByType,
          v69,
          v15,
          v93,
          v92,
          v91,
          (__int64)v85,
          (__int64)v84,
          (__int64)v83,
          (__int64)v82,
          (__int64)v76);
        LODWORD(v6) = v74;
        v4 = v95;
        v5 = 0LL;
        v3 = v96;
        goto LABEL_46;
      case 0xFB:
        v15 = -5;
        goto LABEL_41;
      case 0xFC:
        v15 = -4;
        goto LABEL_41;
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      62LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
      (const char *)0x139F);
  }
  v14 = -3;
LABEL_46:
  if ( (v6 & 0x8000000) != 0 )
  {
    LODWORD(v6) = v6 & 0xF7FFFFFF;
    std::wstring::_Tidy_deallocate((__int64)v116);
  }
  if ( (v6 & 0x4000000) != 0 )
  {
    LODWORD(v6) = v6 & 0xFBFFFFFF;
    std::wstring::_Tidy_deallocate((__int64)v117);
  }
  if ( (v6 & 0x2000000) != 0 )
  {
    LODWORD(v6) = v6 & 0xFDFFFFFF;
    std::wstring::_Tidy_deallocate((__int64)v118);
  }
  if ( (v6 & 0x1000000) != 0 )
  {
    LODWORD(v6) = v6 & 0xFEFFFFFF;
    std::wstring::_Tidy_deallocate((__int64)v119);
  }
  if ( (v6 & 0x800000) != 0 )
  {
    LODWORD(v6) = v6 & 0xFF7FFFFF;
    std::wstring::_Tidy_deallocate((__int64)v120);
  }
  if ( (v6 & 0x400000) != 0 )
  {
    LODWORD(v6) = v6 & 0xFFBFFFFF;
    std::wstring::_Tidy_deallocate((__int64)v121);
  }
  if ( (v6 & 0x200000) != 0 )
  {
    LODWORD(v6) = v6 & 0xFFDFFFFF;
    std::wstring::_Tidy_deallocate((__int64)v122);
  }
  if ( (v6 & 0x100000) != 0 )
  {
    LODWORD(v6) = v6 & 0xFFEFFFFF;
    std::wstring::_Tidy_deallocate((__int64)v123);
  }
  if ( (v6 & 0x80000) != 0 )
  {
    LODWORD(v6) = v6 & 0xFFF7FFFF;
    std::wstring::_Tidy_deallocate((__int64)v124);
  }
  if ( (v6 & 0x40000) != 0 )
  {
    LODWORD(v6) = v6 & 0xFFFBFFFF;
    std::wstring::_Tidy_deallocate((__int64)v125);
  }
  if ( (v6 & 0x20000) != 0 )
  {
    LODWORD(v6) = v6 & 0xFFFDFFFF;
    std::wstring::_Tidy_deallocate((__int64)v126);
  }
  if ( (v6 & 0x10000) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v127);
  if ( (v6 & 0x8000) != 0 )
  {
    LOWORD(v6) = v6 & 0x7FFF;
    std::wstring::_Tidy_deallocate((__int64)v128);
  }
  if ( (v6 & 0x4000) != 0 )
  {
    LOWORD(v6) = v6 & 0xBFFF;
    std::wstring::_Tidy_deallocate((__int64)v129);
  }
  if ( (v6 & 0x2000) != 0 )
  {
    LOWORD(v6) = v6 & 0xDFFF;
    std::wstring::_Tidy_deallocate((__int64)&v101);
  }
  if ( (v6 & 0x1000) != 0 )
  {
    LOWORD(v6) = v6 & 0xEFFF;
    std::wstring::_Tidy_deallocate((__int64)v103);
  }
  if ( (v6 & 0x800) != 0 )
  {
    LOWORD(v6) = v6 & 0xF7FF;
    std::wstring::_Tidy_deallocate((__int64)v104);
  }
  if ( (v6 & 0x400) != 0 )
  {
    LOWORD(v6) = v6 & 0xFBFF;
    std::wstring::_Tidy_deallocate((__int64)v105);
  }
  if ( (v6 & 0x200) != 0 )
  {
    LOWORD(v6) = v6 & 0xFDFF;
    std::wstring::_Tidy_deallocate((__int64)v106);
  }
  if ( (v6 & 0x100) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v107);
  if ( (v6 & 0x80u) != 0LL )
  {
    LOBYTE(v6) = v6 & 0x7F;
    std::wstring::_Tidy_deallocate((__int64)v108);
  }
  if ( (v6 & 0x40) != 0 )
  {
    LOBYTE(v6) = v6 & 0xBF;
    std::wstring::_Tidy_deallocate((__int64)v109);
  }
  if ( (v6 & 0x20) != 0 )
  {
    LOBYTE(v6) = v6 & 0xDF;
    std::wstring::_Tidy_deallocate((__int64)v110);
  }
  if ( (v6 & 0x10) != 0 )
  {
    LOBYTE(v6) = v6 & 0xEF;
    std::wstring::_Tidy_deallocate((__int64)v111);
  }
  if ( (v6 & 8) != 0 )
  {
    LOBYTE(v6) = v6 & 0xF7;
    std::wstring::_Tidy_deallocate((__int64)v112);
  }
  if ( (v6 & 4) != 0 )
  {
    LOBYTE(v6) = v6 & 0xFB;
    std::wstring::_Tidy_deallocate((__int64)v113);
  }
  if ( (v6 & 2) != 0 )
  {
    LOBYTE(v6) = v6 & 0xFD;
    std::wstring::_Tidy_deallocate((__int64)v114);
  }
  if ( (v6 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v115);
  if ( v80[0] )
    std::_Deallocate((char *)v80[0], (v81 - (char *)v80[0]) / 552, 0x228uLL);
LABEL_105:
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x400000002uLL) )
  {
    v101 = 0LL;
    v102 = v5;
    LOWORD(v69) = (_WORD)v5;
    *(_OWORD *)v80 = 0LL;
    v81 = (char *)v5;
    LOWORD(v67) = (_WORD)v5;
    try
    {
      LOWORD(v69) = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)v3, (__int64)&v101);
      LOWORD(v67) = Microsoft::Diagnostics::ScenarioInst::PopulateSelectFieldsTlg((__int64)v3, (__int64)v80);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x333,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        v35);
      LODWORD(v5) = 0;
      v14 = -3;
      v4 = v98;
      v3 = v99;
    }
    v36 = xmmword_1802D6848;
    if ( (unsigned int)hProvider > 5
      && (qword_1802D0100 & 0x400000002LL) != 0
      && (qword_1802D0108 & 0x400000002LL) == qword_1802D0108 )
    {
      v132 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 16LL))(v4);
      v133 = 16LL;
      v134 = (char *)v3 + 4;
      v135 = 16LL;
      v37 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 32LL))(v4);
      if ( *(_QWORD *)(v37 + 24) >= 8uLL )
        v37 = *(_QWORD *)v37;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v136, (LPCWSTR)v37);
      LOBYTE(v38) = -3;
      v74 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(v36, v4, v38);
      v137 = &v74;
      v138 = 4LL;
      LOBYTE(v39) = -3;
      LODWORD(v75) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 88LL))(
                       v4,
                       v39);
      v139 = &v75;
      v140 = 4LL;
      LOBYTE(v40) = -5;
      v73 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(v36, v4, v40);
      v141 = &v73;
      v142 = 4LL;
      LOBYTE(v41) = -5;
      v72 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 88LL))(
              v4,
              v41);
      v143 = &v72;
      v144 = 4LL;
      LOBYTE(v42) = -4;
      v71 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(v36, v4, v42);
      v145 = &v71;
      v146 = 4LL;
      LOBYTE(v43) = -4;
      CurrentScenarioEscalationsByType = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 88LL))(
                                           v4,
                                           v43);
      p_CurrentScenarioEscalationsByType = &CurrentScenarioEscalationsByType;
      v148 = 4LL;
      LOBYTE(v44) = -3;
      LODWORD(v76) = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(v36, v4, v44);
      v149 = &v76;
      v150 = 4LL;
      LOBYTE(v45) = -3;
      LODWORD(v77) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 96LL))(
                       v4,
                       v45);
      v151 = &v77;
      v152 = 4LL;
      LOBYTE(v46) = -4;
      LODWORD(v78) = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(v36, v4, v46);
      v153 = &v78;
      v154 = 4LL;
      LOBYTE(v47) = -4;
      LODWORD(Metadata) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 96LL))(
                            v4,
                            v47);
      p_Metadata = &Metadata;
      v156 = 4LL;
      v48 = *(_BYTE **)(*((_QWORD *)v3 + 5) + 64LL);
      if ( *v48 != 0xFD )
      {
        if ( *v48 == 0xFB )
        {
          v14 = -5;
        }
        else
        {
          if ( *v48 != 0xFC )
          {
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              62LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
              (const char *)0x139F);
            __debugbreak();
          }
          v14 = -4;
        }
      }
      v68 = v14;
      v157 = &v68;
      v158 = 1LL;
      v49 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 48LL))(v4);
      if ( *(_QWORD *)(v49 + 24) >= 8uLL )
        v49 = *(_QWORD *)v49;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v159, (LPCWSTR)v49);
      v50 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 56LL))(v4);
      if ( *(_QWORD *)(v50 + 24) >= 8uLL )
        v50 = *(_QWORD *)v50;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v160, (LPCWSTR)v50);
      std::wstring::wstring((char *)v116, L"_timesinceosinstall");
      v51 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v130,
              v116);
      if ( *(_QWORD *)(v51 + 24) >= 8uLL )
        v51 = *(_QWORD *)v51;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v161, (LPCWSTR)v51);
      std::wstring::wstring((char *)v103, L"_lastboottime");
      v52 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v117,
              v103);
      if ( *(_QWORD *)(v52 + 24) >= 8uLL )
        v52 = *(_QWORD *)v52;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v162, (LPCWSTR)v52);
      std::wstring::wstring((char *)v104, L"_isacon");
      v53 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v118,
              v104);
      if ( *(_QWORD *)(v53 + 24) >= 8uLL )
        v53 = *(_QWORD *)v53;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v163, (LPCWSTR)v53);
      std::wstring::wstring((char *)v105, L"_isescalationinprogress");
      v54 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v119,
              v105);
      if ( *(_QWORD *)(v54 + 24) >= 8uLL )
        v54 = *(_QWORD *)v54;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v164, (LPCWSTR)v54);
      std::wstring::wstring((char *)v106, L"_iskerneldebuggerpresent");
      v55 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v120,
              v106);
      if ( *(_QWORD *)(v55 + 24) >= 8uLL )
        v55 = *(_QWORD *)v55;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v165, (LPCWSTR)v55);
      std::wstring::wstring((char *)v107, L"_lastpowersourcechangetime");
      v56 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v121,
              v107);
      if ( *(_QWORD *)(v56 + 24) >= 8uLL )
        v56 = *(_QWORD *)v56;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v166, (LPCWSTR)v56);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v167, L"0");
      std::wstring::wstring((char *)v108, L"_lastsuccessfulrefreshtime");
      v57 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v122,
              v108);
      if ( *(_QWORD *)(v57 + 24) >= 8uLL )
        v57 = *(_QWORD *)v57;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v168, (LPCWSTR)v57);
      std::wstring::wstring((char *)v109, L"_lastapplicationinstalltime");
      v58 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v123,
              v109);
      if ( *(_QWORD *)(v58 + 24) >= 8uLL )
        v58 = *(_QWORD *)v58;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v169, (LPCWSTR)v58);
      std::wstring::wstring((char *)v110, L"_lastunlocktime");
      v59 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v124,
              v110);
      if ( *(_QWORD *)(v59 + 24) >= 8uLL )
        v59 = *(_QWORD *)v59;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v170, (LPCWSTR)v59);
      std::wstring::wstring((char *)v111, L"_lastlogontime");
      v60 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v125,
              v111);
      if ( *(_QWORD *)(v60 + 24) >= 8uLL )
        v60 = *(_QWORD *)v60;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v171, (LPCWSTR)v60);
      std::wstring::wstring((char *)v112, L"_lastdevicearrivalremovaltime");
      v61 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v126,
              v112);
      if ( *(_QWORD *)(v61 + 24) >= 8uLL )
        v61 = *(_QWORD *)v61;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v172, (LPCWSTR)v61);
      std::wstring::wstring((char *)v113, L"_lastresumefromhibernatetime");
      v62 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v127,
              v113);
      if ( *(_QWORD *)(v62 + 24) >= 8uLL )
        v62 = *(_QWORD *)v62;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v173, (LPCWSTR)v62);
      std::wstring::wstring((char *)v114, L"_lastresumefromstandbytime");
      v63 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v128,
              v114);
      if ( *(_QWORD *)(v63 + 24) >= 8uLL )
        v63 = *(_QWORD *)v63;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v174, (LPCWSTR)v63);
      std::wstring::wstring((char *)v115, L"_iscontinuumsessionactive");
      v64 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
              (__int64)*(&xmmword_1802D6848 + 1),
              (__int64)v129,
              v115);
      if ( *(_QWORD *)(v64 + 24) >= 8uLL )
        v64 = *(_QWORD *)v64;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v175, (LPCWSTR)v64);
      v176 = &v69;
      v177 = 2LL;
      v178 = v101;
      v179 = (unsigned __int16)(WORD4(v101) - v101);
      v180 = (int)v5;
      v181 = &v67;
      v182 = 2LL;
      v183 = v80[0];
      v184 = (unsigned __int16)(LOWORD(v80[1]) - LOWORD(v80[0]));
      v185 = (int)v5;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023217C, v65, v66, 0x25u, (EVENT_DATA_DESCRIPTOR *)pData);
      std::wstring::_Tidy_deallocate((__int64)v129);
      std::wstring::_Tidy_deallocate((__int64)v115);
      std::wstring::_Tidy_deallocate((__int64)v128);
      std::wstring::_Tidy_deallocate((__int64)v114);
      std::wstring::_Tidy_deallocate((__int64)v127);
      std::wstring::_Tidy_deallocate((__int64)v113);
      std::wstring::_Tidy_deallocate((__int64)v126);
      std::wstring::_Tidy_deallocate((__int64)v112);
      std::wstring::_Tidy_deallocate((__int64)v125);
      std::wstring::_Tidy_deallocate((__int64)v111);
      std::wstring::_Tidy_deallocate((__int64)v124);
      std::wstring::_Tidy_deallocate((__int64)v110);
      std::wstring::_Tidy_deallocate((__int64)v123);
      std::wstring::_Tidy_deallocate((__int64)v109);
      std::wstring::_Tidy_deallocate((__int64)v122);
      std::wstring::_Tidy_deallocate((__int64)v108);
      std::wstring::_Tidy_deallocate((__int64)v121);
      std::wstring::_Tidy_deallocate((__int64)v107);
      std::wstring::_Tidy_deallocate((__int64)v120);
      std::wstring::_Tidy_deallocate((__int64)v106);
      std::wstring::_Tidy_deallocate((__int64)v119);
      std::wstring::_Tidy_deallocate((__int64)v105);
      std::wstring::_Tidy_deallocate((__int64)v118);
      std::wstring::_Tidy_deallocate((__int64)v104);
      std::wstring::_Tidy_deallocate((__int64)v117);
      std::wstring::_Tidy_deallocate((__int64)v103);
      std::wstring::_Tidy_deallocate((__int64)v130);
      std::wstring::_Tidy_deallocate((__int64)v116);
    }
    std::vector<unsigned char>::_Tidy((__int64)v80);
    std::vector<unsigned char>::_Tidy((__int64)&v101);
  }
}
