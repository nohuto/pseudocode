/*
 * XREFs of ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800BAE98
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800BA60C (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByVal@$03@@U4@U4@U4@U4@U4@U4@U4@U4@U4@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapSz@_W@@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U_tlgWrapperPtrSize@@U7@U7@U7@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByVal@$03@@666666666AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapSz@_W@@88888888888888AEBU_tlgWrapperPtrSize@@999@Z @ 0x180001038 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U3@U-$_tlgWr.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003B258 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@V-$basic_string_view@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18009B258 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B89F0 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800B981C (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 *     ?GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B9B80 (-GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenari.c)
 *     ?GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B9C38 (-GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVISce.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1800BBB90 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        const struct Microsoft::Diagnostics::ScenarioInst *a3)
{
  const struct Microsoft::Diagnostics::ScenarioInst *v3; // r14
  const struct Microsoft::Diagnostics::IScenarioDef *v4; // rsi
  const char *v5; // r9
  Microsoft::Diagnostics::ScenarioCounterStorage *v6; // r13
  char *v7; // r15
  char *v8; // r12
  __m128i *v9; // rax
  __m128i *v10; // rax
  __m128i *v11; // rax
  __m128i *v12; // rax
  __m128i *v13; // rax
  __m128i *v14; // rax
  __m128i *v15; // rax
  __m128i *v16; // rax
  __m128i *v17; // rax
  __m128i *v18; // rax
  __m128i *v19; // rax
  __m128i *v20; // rax
  __m128i *v21; // rax
  __m128i *v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rdx
  char v26; // cl
  char v27; // al
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  bool v36; // [rsp+150h] [rbp-448h] BYREF
  char v37[15]; // [rsp+151h] [rbp-447h] BYREF
  __m128i v38; // [rsp+160h] [rbp-438h] BYREF
  __int16 v39; // [rsp+170h] [rbp-428h] BYREF
  __int16 v40; // [rsp+174h] [rbp-424h] BYREF
  int v41; // [rsp+178h] [rbp-420h] BYREF
  int CurrentScenarioEscalationsByType; // [rsp+17Ch] [rbp-41Ch] BYREF
  int v43; // [rsp+180h] [rbp-418h] BYREF
  int v44; // [rsp+184h] [rbp-414h] BYREF
  int v45; // [rsp+188h] [rbp-410h] BYREF
  int CurrentScenarioReportsByType; // [rsp+18Ch] [rbp-40Ch] BYREF
  int v47; // [rsp+190h] [rbp-408h] BYREF
  int v48; // [rsp+194h] [rbp-404h] BYREF
  const struct Microsoft::Diagnostics::ScenarioInst *v49; // [rsp+198h] [rbp-400h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v50; // [rsp+1A0h] [rbp-3F8h] BYREF
  unsigned __int64 DurationInMillis; // [rsp+1A8h] [rbp-3F0h] BYREF
  __int64 v52; // [rsp+1B0h] [rbp-3E8h] BYREF
  __int128 v53; // [rsp+1B8h] [rbp-3E0h]
  __int64 v54; // [rsp+1C8h] [rbp-3D0h] BYREF
  __int128 v55; // [rsp+1D0h] [rbp-3C8h]
  __m128i *v56; // [rsp+1E0h] [rbp-3B8h] BYREF
  __m128i *v57; // [rsp+1E8h] [rbp-3B0h] BYREF
  __m128i *v58; // [rsp+1F0h] [rbp-3A8h] BYREF
  __m128i *v59; // [rsp+1F8h] [rbp-3A0h] BYREF
  __m128i *v60; // [rsp+200h] [rbp-398h] BYREF
  const wchar_t *v61; // [rsp+208h] [rbp-390h] BYREF
  __m128i *v62; // [rsp+210h] [rbp-388h] BYREF
  __m128i *v63; // [rsp+218h] [rbp-380h] BYREF
  __m128i *v64; // [rsp+220h] [rbp-378h] BYREF
  __m128i *v65; // [rsp+228h] [rbp-370h] BYREF
  __m128i *v66; // [rsp+230h] [rbp-368h] BYREF
  __m128i *v67; // [rsp+238h] [rbp-360h] BYREF
  _BOOL8 v68; // [rsp+240h] [rbp-358h] BYREF
  unsigned __int64 v69; // [rsp+248h] [rbp-350h] BYREF
  __int64 v70; // [rsp+250h] [rbp-348h] BYREF
  __m128i *v71; // [rsp+258h] [rbp-340h] BYREF
  __m128i *v72; // [rsp+260h] [rbp-338h] BYREF
  __m128i *v73; // [rsp+268h] [rbp-330h] BYREF
  __int16 *v74; // [rsp+270h] [rbp-328h] BYREF
  int v75; // [rsp+278h] [rbp-320h]
  __int64 v76; // [rsp+280h] [rbp-318h] BYREF
  __int16 v77; // [rsp+288h] [rbp-310h]
  __int64 v78; // [rsp+290h] [rbp-308h] BYREF
  __int16 v79; // [rsp+298h] [rbp-300h]
  __int64 v80; // [rsp+2A0h] [rbp-2F8h] BYREF
  int v81; // [rsp+2A8h] [rbp-2F0h]
  __int16 *v82; // [rsp+2B0h] [rbp-2E8h] BYREF
  int v83; // [rsp+2B8h] [rbp-2E0h]
  __int64 v84; // [rsp+2C0h] [rbp-2D8h] BYREF
  int v85; // [rsp+2C8h] [rbp-2D0h]
  _BYTE v86[16]; // [rsp+2D0h] [rbp-2C8h] BYREF
  _BYTE v87[16]; // [rsp+2E0h] [rbp-2B8h] BYREF
  _BYTE v88[16]; // [rsp+2F0h] [rbp-2A8h] BYREF
  _BYTE v89[16]; // [rsp+300h] [rbp-298h] BYREF
  _BYTE v90[16]; // [rsp+310h] [rbp-288h] BYREF
  _BYTE v91[16]; // [rsp+320h] [rbp-278h] BYREF
  __m128i v92[2]; // [rsp+330h] [rbp-268h] BYREF
  __m128i v93[2]; // [rsp+358h] [rbp-240h] BYREF
  __m128i v94[2]; // [rsp+380h] [rbp-218h] BYREF
  __m128i v95[2]; // [rsp+3A8h] [rbp-1F0h] BYREF
  __m128i v96[2]; // [rsp+3D0h] [rbp-1C8h] BYREF
  __m128i v97[2]; // [rsp+3F8h] [rbp-1A0h] BYREF
  __m128i v98[2]; // [rsp+420h] [rbp-178h] BYREF
  __m128i v99[2]; // [rsp+448h] [rbp-150h] BYREF
  __m128i v100[2]; // [rsp+470h] [rbp-128h] BYREF
  __m128i v101[2]; // [rsp+498h] [rbp-100h] BYREF
  __m128i v102[2]; // [rsp+4C0h] [rbp-D8h] BYREF
  __m128i v103[2]; // [rsp+4E8h] [rbp-B0h] BYREF
  __m128i v104[2]; // [rsp+510h] [rbp-88h] BYREF
  __m128i v105[2]; // [rsp+538h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  v50 = a2;
  v49 = a3;
  if ( *(_DWORD *)&CallbackContext
    && (qword_18037D248 & 0xC00000002LL) != 0
    && (qword_18037D250 & 0xC00000002LL) == qword_18037D250 )
  {
    v54 = 0LL;
    v55 = 0LL;
    v40 = 0;
    v52 = 0LL;
    v53 = 0LL;
    v39 = 0;
    try
    {
      v40 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)a3, &v54);
      v39 = Microsoft::Diagnostics::ScenarioInst::PopulateSelectFieldsTlg((__int64)v3, &v52);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x372,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        v5);
      goto LABEL_50;
    }
    while ( 1 )
    {
      v6 = xmmword_180385A20;
      v36 = 0;
      DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(v3, &v36);
      if ( *(_DWORD *)&CallbackContext <= 5u
        || (qword_18037D248 & 0xC00000002LL) == 0
        || (qword_18037D250 & 0xC00000002LL) != qword_18037D250 )
      {
        v7 = (char *)v54;
        v8 = (char *)v52;
        goto LABEL_8;
      }
      v8 = (char *)v52;
      v80 = v52;
      v81 = (unsigned __int16)(v53 - v52);
      v82 = &v39;
      v83 = 2;
      v7 = (char *)v54;
      v84 = v54;
      v85 = (unsigned __int16)(v55 - v54);
      v74 = &v40;
      v75 = 2;
      v38 = *(__m128i *)&off_1802D0E98;
      v9 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v105, &v38);
      if ( v9[1].m128i_i64[1] >= 8uLL )
        v9 = (__m128i *)v9->m128i_i64[0];
      v71 = v9;
      v38 = *(__m128i *)&off_1802D0E68;
      v10 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v104, &v38);
      if ( v10[1].m128i_i64[1] >= 8uLL )
        v10 = (__m128i *)v10->m128i_i64[0];
      v72 = v10;
      v38 = *(__m128i *)&off_1802D0E18;
      v11 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v103, &v38);
      if ( v11[1].m128i_i64[1] >= 8uLL )
        v11 = (__m128i *)v11->m128i_i64[0];
      v73 = v11;
      v38 = *(__m128i *)&off_1802D0DD8;
      v12 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v102, &v38);
      if ( v12[1].m128i_i64[1] >= 8uLL )
        v12 = (__m128i *)v12->m128i_i64[0];
      v56 = v12;
      v38 = *(__m128i *)&off_1802D0EA8;
      v13 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v101, &v38);
      if ( v13[1].m128i_i64[1] >= 8uLL )
        v13 = (__m128i *)v13->m128i_i64[0];
      v57 = v13;
      v38 = *(__m128i *)&off_1802D0DF8;
      v14 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v100, &v38);
      if ( v14[1].m128i_i64[1] >= 8uLL )
        v14 = (__m128i *)v14->m128i_i64[0];
      v58 = v14;
      v38 = *(__m128i *)&off_1802D0E08;
      v15 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v99, &v38);
      if ( v15[1].m128i_i64[1] >= 8uLL )
        v15 = (__m128i *)v15->m128i_i64[0];
      v59 = v15;
      v38 = *(__m128i *)&off_1802D0E78;
      v16 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v98, &v38);
      if ( v16[1].m128i_i64[1] >= 8uLL )
        v16 = (__m128i *)v16->m128i_i64[0];
      v60 = v16;
      v61 = L"0";
      v38 = *(__m128i *)&off_1802D0E88;
      v17 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v97, &v38);
      if ( v17[1].m128i_i64[1] >= 8uLL )
        v17 = (__m128i *)v17->m128i_i64[0];
      v62 = v17;
      v38 = *(__m128i *)&off_1802D0E28;
      v18 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v96, &v38);
      if ( v18[1].m128i_i64[1] >= 8uLL )
        v18 = (__m128i *)v18->m128i_i64[0];
      v63 = v18;
      v38 = *(__m128i *)&off_1802D0E38;
      v19 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v95, &v38);
      if ( v19[1].m128i_i64[1] >= 8uLL )
        v19 = (__m128i *)v19->m128i_i64[0];
      v64 = v19;
      v38 = *(__m128i *)&off_1802D0E58;
      v20 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v94, &v38);
      if ( v20[1].m128i_i64[1] >= 8uLL )
        v20 = (__m128i *)v20->m128i_i64[0];
      v65 = v20;
      v38 = *(__m128i *)&off_1802D0E48;
      v21 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v93, &v38);
      if ( v21[1].m128i_i64[1] >= 8uLL )
        v21 = (__m128i *)v21->m128i_i64[0];
      v66 = v21;
      v38 = *(__m128i *)&off_1802D0DE8;
      v22 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_180385A20 + 1), v92, &v38);
      if ( v22[1].m128i_i64[1] >= 8uLL )
        v22 = (__m128i *)v22->m128i_i64[0];
      v67 = v22;
      v23 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 120LL))(
                          v4,
                          v86)
                      + 8);
      v76 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 120LL))(
                         v4,
                         v87);
      v77 = 2 * v23;
      v24 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 112LL))(
                          v4,
                          v88)
                      + 8);
      v78 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 112LL))(
                         v4,
                         v89);
      v79 = 2 * v24;
      v26 = *(_BYTE *)(*((_QWORD *)v3 + 6) + 72LL);
      if ( v26 == -3 )
      {
        v27 = -3;
        goto LABEL_44;
      }
      if ( v26 == -5 )
      {
        v27 = -5;
        goto LABEL_44;
      }
      if ( v26 == -4 )
        break;
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x3E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
        (const char *)0x139F);
LABEL_50:
      v4 = v50;
      v3 = v49;
    }
    v27 = -4;
LABEL_44:
    v37[0] = v27;
    LOBYTE(v25) = -4;
    v41 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 160LL))(
            v4,
            v25);
    CurrentScenarioEscalationsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
                                         (__int64)v6,
                                         (__int64)v4,
                                         0xFCu);
    LOBYTE(v28) = -3;
    v43 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 160LL))(
            v4,
            v28);
    v44 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
            (__int64)v6,
            (__int64)v4,
            0xFDu);
    LOBYTE(v29) = -4;
    v45 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 152LL))(
            v4,
            v29);
    CurrentScenarioReportsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
                                     (__int64)v6,
                                     (__int64)v4,
                                     0xFCu);
    LOBYTE(v30) = -5;
    v47 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 152LL))(
            v4,
            v30);
    v48 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
            (__int64)v6,
            (__int64)v4,
            0xFBu);
    LOBYTE(v31) = -3;
    LODWORD(v49) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 152LL))(
                     v4,
                     v31);
    LODWORD(v50) = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
                     (__int64)v6,
                     (__int64)v4,
                     0xFDu);
    v68 = v36;
    v69 = DurationInMillis;
    v32 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 88LL))(
                        v4,
                        v90)
                    + 8);
    v38.m128i_i64[0] = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 88LL))(
                                    v4,
                                    v91);
    v38.m128i_i16[4] = 2 * v32;
    DurationInMillis = (unsigned __int64)v3 + 12;
    v70 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 72LL))(v4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
      v33,
      byte_18032C11D,
      v34,
      v35,
      &v70,
      (__int64 *)&DurationInMillis,
      v38.m128i_i64,
      (__int64)&v69,
      (__int64)&v68,
      (__int64)&v50,
      (__int64)&v49,
      (__int64)&v48,
      (__int64)&v47,
      (__int64)&CurrentScenarioReportsByType,
      (__int64)&v45,
      (__int64)&v44,
      (__int64)&v43,
      (__int64)&CurrentScenarioEscalationsByType,
      (__int64)&v41,
      (__int64)v37,
      &v78,
      &v76,
      (const wchar_t **)&v67,
      (const wchar_t **)&v66,
      (const wchar_t **)&v65,
      (const wchar_t **)&v64,
      (const wchar_t **)&v63,
      (const wchar_t **)&v62,
      &v61,
      (const wchar_t **)&v60,
      (const wchar_t **)&v59,
      (const wchar_t **)&v58,
      (const wchar_t **)&v57,
      (const wchar_t **)&v56,
      (const wchar_t **)&v73,
      (const wchar_t **)&v72,
      (const wchar_t **)&v71,
      (__int64 *)&v74,
      &v84,
      (__int64 *)&v82,
      &v80);
    std::wstring::_Tidy_deallocate((char **)v92);
    std::wstring::_Tidy_deallocate((char **)v93);
    std::wstring::_Tidy_deallocate((char **)v94);
    std::wstring::_Tidy_deallocate((char **)v95);
    std::wstring::_Tidy_deallocate((char **)v96);
    std::wstring::_Tidy_deallocate((char **)v97);
    std::wstring::_Tidy_deallocate((char **)v98);
    std::wstring::_Tidy_deallocate((char **)v99);
    std::wstring::_Tidy_deallocate((char **)v100);
    std::wstring::_Tidy_deallocate((char **)v101);
    std::wstring::_Tidy_deallocate((char **)v102);
    std::wstring::_Tidy_deallocate((char **)v103);
    std::wstring::_Tidy_deallocate((char **)v104);
    std::wstring::_Tidy_deallocate((char **)v105);
LABEL_8:
    if ( v8 )
      std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)(*((_QWORD *)&v53 + 1) - (_QWORD)v8));
    if ( v7 )
      std::_Deallocate<16,0>(v7, (const struct std::nothrow_t *)(*((_QWORD *)&v55 + 1) - (_QWORD)v7));
  }
}
