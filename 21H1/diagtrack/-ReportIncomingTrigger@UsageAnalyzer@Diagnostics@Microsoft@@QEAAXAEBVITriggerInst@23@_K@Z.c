/*
 * XREFs of ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180124F98
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18001A8C0 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078ED0 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800CBA4C (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180126984 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18012C2A4 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18012DF08 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x18024CAC4 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ??A?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAAAEAUPerKeyAggregates@UsageAnalyzer@Diagnostics@Microsoft@@AEBUAsimovReportKey@45@@Z @ 0x18024DB30 (--A-$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U-$less@UAsi.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x18024DC4C (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18024E49C (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        __int64 a3)
{
  __int64 v6; // rax
  bool v7; // zf
  int v8; // eax
  char v9; // r14
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v10; // rax
  unsigned int v11; // eax
  int v12; // ecx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  std::_Mutex_base *v15; // rbx
  char *v16; // rsi
  _QWORD *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned int v20; // ecx
  int v21; // edx
  char v22; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v23[7]; // [rsp+21h] [rbp-DFh] BYREF
  int v24; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+30h] [rbp-D0h]
  __int128 v26; // [rsp+40h] [rbp-C0h]
  char *v27; // [rsp+50h] [rbp-B0h]
  char *v28; // [rsp+58h] [rbp-A8h]
  __int128 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  __int128 v31; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v32[16]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v33[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-40h]
  char *v35[4]; // [rsp+C8h] [rbp-38h] BYREF
  char *v36[4]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v37[32]; // [rsp+108h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 336) )
  {
    v33[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v33[0]) = 0;
    v34 = 0LL;
    v29 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 72LL))(
                       a2,
                       v32);
    v6 = Microsoft::Diagnostics::Utils::String::WStringToString(v36, &v29);
    std::string::operator=(v33, v6);
    std::string::_Tidy_deallocate(v36);
    if ( (*((_BYTE *)a2 + 572) & 0x40) != 0 )
      LODWORD(v34) = v34 | 0x20;
    if ( Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2)
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 32LL))(a2) & 0x400000000000LL) != 0 )
    {
      LODWORD(v34) = v34 | 8;
    }
    if ( Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2)
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 32LL))(a2) & 0x800000000000LL) != 0 )
    {
      LODWORD(v34) = v34 | 0x10;
    }
    if ( *(_BYTE *)Microsoft::Diagnostics::IAsimovEvent::GetLatency(a2, &v22) )
      LODWORD(v34) = v34 | 0x40;
    v7 = *(_BYTE *)Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a2, v23) == 0;
    v8 = v34;
    if ( !v7 )
    {
      v8 = v34 | 4;
      LODWORD(v34) = v34 | 4;
    }
    if ( (*((_BYTE *)a2 + 572) & 8) != 0 )
    {
      v8 |= 2u;
      LODWORD(v34) = v8;
    }
    if ( (*((_BYTE *)a2 + 573) & 0x10) == 0 )
      LODWORD(v34) = v8 | 1;
    v9 = 0;
    v27 = (char *)this + 352;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    v24 = *((_DWORD *)a2 + 140);
    v25 = *((_QWORD *)a2 + 69);
    v10 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v24);
    if ( v10 )
    {
      std::map<Microsoft::Diagnostics::AsimovReportKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        (char *)v10 + 16,
        &v30,
        v33);
      v11 = *(_DWORD *)(v30 + 72);
      v12 = v11 + 1;
      if ( v11 + 1 < v11 )
        v12 = -1;
      *(_DWORD *)(v30 + 72) = v12;
      v9 = 1;
    }
    std::_Mutex_base::unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    v13 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 88LL))(
                      a2,
                      v37);
    v14 = v13[2];
    if ( v13[3] >= 8uLL )
      v13 = (_QWORD *)*v13;
    *(_QWORD *)&v26 = v13;
    *((_QWORD *)&v26 + 1) = v14;
    v31 = v26;
    Microsoft::Diagnostics::Utils::String::WStringToString(v35, &v31);
    std::wstring::_Tidy_deallocate((__int64)v37);
    v15 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
    v28 = (char *)this + 496;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    v16 = (char *)this + 576;
    v17 = (_QWORD *)std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::operator[](
                      v16,
                      v33);
    *v17 += a3;
    v18 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::operator[](
            v16,
            v33);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v18 + 16, v35);
    if ( !v9 )
    {
      v19 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::operator[](
              v16,
              v33);
      v20 = *(_DWORD *)(v19 + 8);
      v21 = v20 + 1;
      if ( v20 + 1 < v20 )
        v21 = -1;
      *(_DWORD *)(v19 + 8) = v21;
    }
    std::_Mutex_base::unlock(v15);
    std::string::_Tidy_deallocate(v35);
    std::string::_Tidy_deallocate((char **)v33);
  }
}
