/*
 * XREFs of ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x18020C890
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180044944 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042398 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180042B38 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180042B74 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800595C0 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180206B50 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180206C68 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_180206C68.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x18020873C (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18020970C (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18020D0B8 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        __int64 a3)
{
  __int64 v6; // rax
  const struct _GUID *v7; // rax
  const struct _GUID *v8; // rax
  bool v9; // zf
  int v10; // eax
  char v11; // r14
  int v12; // eax
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v13; // rax
  unsigned int v14; // eax
  int v15; // ecx
  int v16; // eax
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rax
  struct _Mtx_internal_imp_t *v20; // rbx
  int v21; // eax
  __int64 *v22; // rsi
  unsigned int v23; // eax
  int v24; // ecx
  int v25; // eax
  char v26; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v27[7]; // [rsp+21h] [rbp-DFh] BYREF
  int v28; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+30h] [rbp-D0h]
  __int128 v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  char *v32; // [rsp+58h] [rbp-A8h]
  char *v33; // [rsp+60h] [rbp-A0h]
  __int128 v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  __int128 v36; // [rsp+90h] [rbp-70h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v40[16]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v41[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v42; // [rsp+100h] [rbp+0h]
  const void *v43[4]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v44[32]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v45[32]; // [rsp+148h] [rbp+48h] BYREF

  v31 = -2LL;
  if ( *((_BYTE *)this + 336) )
  {
    v41[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v41[0]) = 0;
    v42 = 0LL;
    v34 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 72LL))(
                       a2,
                       v40);
    v6 = Microsoft::Diagnostics::Utils::String::WStringToString(v44, &v34);
    std::string::operator=(v41, v6);
    std::string::_Tidy_deallocate((__int64)v44);
    if ( (*((_BYTE *)a2 + 572) & 0x40) != 0 )
      LODWORD(v42) = v42 | 0x20;
    v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
    if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v7)
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 32LL))(a2) & 0x400000000000LL) != 0 )
    {
      LODWORD(v42) = v42 | 8;
    }
    v8 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
    if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v8)
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 32LL))(a2) & 0x800000000000LL) != 0 )
    {
      LODWORD(v42) = v42 | 0x10;
    }
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, &v26) )
      LODWORD(v42) = v42 | 0x40;
    v9 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, v27) == 0;
    v10 = v42;
    if ( !v9 )
    {
      v10 = v42 | 4;
      LODWORD(v42) = v42 | 4;
    }
    if ( (*((_BYTE *)a2 + 572) & 8) != 0 )
    {
      v10 |= 2u;
      LODWORD(v42) = v10;
    }
    if ( (*((_BYTE *)a2 + 573) & 0x10) == 0 )
      LODWORD(v42) = v10 | 1;
    v11 = 0;
    v32 = (char *)this + 352;
    v12 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( v12 )
      std::_Throw_C_error(v12);
    v28 = *((_DWORD *)a2 + 140);
    v29 = *((_QWORD *)a2 + 69);
    v13 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v28);
    if ( v13 )
    {
      std::map<Microsoft::Diagnostics::AsimovReportKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        (__int64 *)v13 + 2,
        (__int64)&v35,
        (__int64)v41);
      v14 = *(_DWORD *)(v35 + 72);
      v15 = v14 + 1;
      if ( v14 + 1 < v14 )
        v15 = -1;
      *(_DWORD *)(v35 + 72) = v15;
      v11 = 1;
    }
    v16 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( v16 )
      std::_Throw_C_error(v16);
    v17 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 88LL))(
                      a2,
                      v45);
    v18 = v17;
    if ( v17[3] >= 8uLL )
      v18 = (_QWORD *)*v17;
    v19 = v17[2];
    *(_QWORD *)&v30 = v18;
    *((_QWORD *)&v30 + 1) = v19;
    v36 = v30;
    Microsoft::Diagnostics::Utils::String::WStringToString(v43, &v36);
    std::wstring::_Tidy_deallocate((__int64)v45);
    v20 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
    v33 = (char *)this + 496;
    v21 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    if ( v21 )
      std::_Throw_C_error(v21);
    v22 = (__int64 *)((char *)this + 576);
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      v22,
      (__int64)&v37,
      (__int64)v41);
    *(_QWORD *)(v37 + 72) += a3;
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      v22,
      (__int64)&v38,
      (__int64)v41);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v38 + 88, v43);
    if ( !v11 )
    {
      std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        v22,
        (__int64)&v39,
        (__int64)v41);
      v23 = *(_DWORD *)(v39 + 80);
      v24 = v23 + 1;
      if ( v23 + 1 < v23 )
        v24 = -1;
      *(_DWORD *)(v39 + 80) = v24;
    }
    v25 = _Mtx_unlock(v20);
    if ( v25 )
      std::_Throw_C_error(v25);
    std::string::_Tidy_deallocate((__int64)v43);
    std::string::_Tidy_deallocate((__int64)v41);
  }
}
