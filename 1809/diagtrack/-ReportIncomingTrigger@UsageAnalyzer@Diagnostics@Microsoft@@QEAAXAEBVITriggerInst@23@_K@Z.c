/*
 * XREFs of ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180202AB0
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800542C4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180013E14 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052708 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180052D10 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180052D54 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801FD234 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801FD354 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_1801FD354.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x1801FE8CC (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801FF8C0 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1802032B8 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // r8
  const char *v10; // r9
  bool v11; // zf
  int v12; // eax
  char v13; // r14
  int v14; // eax
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v15; // rax
  unsigned int v16; // eax
  int v17; // ecx
  int v18; // eax
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rax
  struct _Mtx_internal_imp_t *v22; // rbx
  int v23; // eax
  __int64 *v24; // rsi
  unsigned int v25; // eax
  int v26; // ecx
  int v27; // eax
  char v28; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v29[7]; // [rsp+21h] [rbp-DFh] BYREF
  int v30; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v31; // [rsp+30h] [rbp-D0h]
  __int128 v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+50h] [rbp-B0h]
  char *v34; // [rsp+58h] [rbp-A8h]
  char *v35; // [rsp+60h] [rbp-A0h]
  __int128 v36; // [rsp+70h] [rbp-90h] BYREF
  __int64 v37; // [rsp+80h] [rbp-80h] BYREF
  __int128 v38; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v42[16]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v43[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v44; // [rsp+100h] [rbp+0h]
  const void *v45[4]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v46[32]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v47[32]; // [rsp+148h] [rbp+48h] BYREF

  v33 = -2LL;
  if ( *((_BYTE *)this + 336) )
  {
    v43[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v43[0]) = 0;
    v44 = 0LL;
    v36 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 72LL))(
                       a2,
                       v42);
    v6 = Microsoft::Diagnostics::Utils::String::WStringToString(v46, &v36);
    std::string::operator=(v43, v6);
    std::string::_Tidy_deallocate((__int64)v46);
    if ( (*((_BYTE *)a2 + 380) & 0x40) != 0 )
      LODWORD(v44) = v44 | 0x20;
    if ( Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2)
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 32LL))(a2) & 0x400000000000LL) != 0 )
    {
      LODWORD(v44) = v44 | 8;
    }
    if ( Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2)
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 32LL))(a2) & 0x800000000000LL) != 0 )
    {
      LODWORD(v44) = v44 | 0x10;
    }
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, &v28, v7, v8) )
      LODWORD(v44) = v44 | 0x40;
    v11 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, v29, v9, v10) == 0;
    v12 = v44;
    if ( !v11 )
    {
      v12 = v44 | 4;
      LODWORD(v44) = v44 | 4;
    }
    if ( (*((_BYTE *)a2 + 380) & 8) != 0 )
    {
      v12 |= 2u;
      LODWORD(v44) = v12;
    }
    if ( (*((_BYTE *)a2 + 381) & 0x10) == 0 )
      LODWORD(v44) = v12 | 1;
    v13 = 0;
    v34 = (char *)this + 352;
    v14 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( v14 )
      std::_Throw_C_error(v14);
    v30 = *((_DWORD *)a2 + 92);
    v31 = *((_QWORD *)a2 + 45);
    v15 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v30);
    if ( v15 )
    {
      std::map<Microsoft::Diagnostics::AsimovReportKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        (__int64 *)v15 + 2,
        (__int64)&v37,
        (__int64)v43);
      v16 = *(_DWORD *)(v37 + 72);
      v17 = v16 + 1;
      if ( v16 + 1 < v16 )
        v17 = -1;
      *(_DWORD *)(v37 + 72) = v17;
      v13 = 1;
    }
    v18 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( v18 )
      std::_Throw_C_error(v18);
    v19 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 88LL))(
                      a2,
                      v47);
    v20 = v19;
    if ( v19[3] >= 8uLL )
      v20 = (_QWORD *)*v19;
    v21 = v19[2];
    *(_QWORD *)&v32 = v20;
    *((_QWORD *)&v32 + 1) = v21;
    v38 = v32;
    Microsoft::Diagnostics::Utils::String::WStringToString(v45, &v38);
    std::wstring::_Tidy_deallocate((__int64)v47);
    v22 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
    v35 = (char *)this + 496;
    v23 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    if ( v23 )
      std::_Throw_C_error(v23);
    v24 = (__int64 *)((char *)this + 576);
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      v24,
      (__int64)&v39,
      (__int64)v43);
    *(_QWORD *)(v39 + 72) += a3;
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      v24,
      (__int64)&v40,
      (__int64)v43);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v40 + 88, v45);
    if ( !v13 )
    {
      std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        v24,
        (__int64)&v41,
        (__int64)v43);
      v25 = *(_DWORD *)(v41 + 80);
      v26 = v25 + 1;
      if ( v25 + 1 < v25 )
        v26 = -1;
      *(_DWORD *)(v41 + 80) = v26;
    }
    v27 = _Mtx_unlock(v22);
    if ( v27 )
      std::_Throw_C_error(v27);
    std::string::_Tidy_deallocate((__int64)v45);
    std::string::_Tidy_deallocate((__int64)v43);
  }
}
