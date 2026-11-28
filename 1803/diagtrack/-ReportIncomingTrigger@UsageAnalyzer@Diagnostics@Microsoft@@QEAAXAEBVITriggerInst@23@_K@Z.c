/*
 * XREFs of ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x1801A68E8
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180043024 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004122C (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x1800417D8 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180041808 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015F82C (-BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801A1C88 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801A1D64 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_1801A1D64.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x1801A3654 (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801A4478 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z @ 0x1801A6F60 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  bool v13; // zf
  int v14; // eax
  char v15; // r14
  int v16; // eax
  __int64 v17; // rcx
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v18; // rax
  unsigned int v19; // eax
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rax
  struct _Mtx_internal_imp_t *v23; // rbx
  int v24; // eax
  __int64 *v25; // rsi
  unsigned int v26; // eax
  int v27; // ecx
  int v28; // eax
  _QWORD v29[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v30[4]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v35[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v36[32]; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD v37[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v38; // [rsp+F8h] [rbp-10h]
  const void *v39[4]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v40[32]; // [rsp+120h] [rbp+18h] BYREF

  v30[2] = -2LL;
  if ( *((_BYTE *)this + 336) )
  {
    v37[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v37[0]) = 0;
    v38 = 0LL;
    v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 72LL))(a2);
    v7 = std::wstring::wstring((__int64)v35, v6);
    v8 = Microsoft::Diagnostics::Utils::String::WStringToString(v40, v7);
    std::string::operator=(v37, v8);
    std::string::_Tidy_deallocate((__int64)v40);
    if ( (*((_BYTE *)a2 + 380) & 0x40) != 0 )
      LODWORD(v38) = v38 | 0x20;
    if ( Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(a2)
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 24LL))(a2) & 0x400000000000LL) != 0 )
    {
      LODWORD(v38) = v38 | 8;
    }
    if ( Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(a2)
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 24LL))(a2) & 0x800000000000LL) != 0 )
    {
      LODWORD(v38) = v38 | 0x10;
    }
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, v29, v9, v10) )
      LODWORD(v38) = v38 | 0x40;
    v13 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, (_BYTE *)v29 + 1, v11, v12) == 0;
    v14 = v38;
    if ( !v13 )
    {
      v14 = v38 | 4;
      LODWORD(v38) = v38 | 4;
    }
    if ( (*((_BYTE *)a2 + 380) & 8) != 0 )
    {
      v14 |= 2u;
      LODWORD(v38) = v14;
    }
    if ( (*((_BYTE *)a2 + 381) & 0x10) == 0 )
      LODWORD(v38) = v14 | 1;
    v15 = 0;
    v29[1] = (char *)this + 352;
    v16 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( v16 )
      std::_Throw_C_error(v16);
    v17 = *((_QWORD *)a2 + 45);
    LODWORD(v30[0]) = *((_DWORD *)a2 + 92);
    v30[1] = v17;
    v18 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)v30);
    if ( v18 )
    {
      std::map<Microsoft::Diagnostics::AsimovReportKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        (__int64 *)v18 + 2,
        (__int64)&v31,
        (__int64)v37);
      v19 = *(_DWORD *)(v31 + 72);
      v20 = v19 + 1;
      if ( v19 + 1 < v19 )
        v20 = -1;
      *(_DWORD *)(v31 + 72) = v20;
      v15 = 1;
    }
    v21 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( v21 )
      std::_Throw_C_error(v21);
    v22 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 88LL))(
            a2,
            v36);
    Microsoft::Diagnostics::Utils::String::WStringToString(v39, v22);
    v23 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
    v30[3] = (char *)this + 496;
    v24 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    if ( v24 )
      std::_Throw_C_error(v24);
    v25 = (__int64 *)((char *)this + 576);
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      v25,
      (__int64)&v32,
      (__int64)v37);
    *(_QWORD *)(v32 + 72) += a3;
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      v25,
      (__int64)&v33,
      (__int64)v37);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v33 + 88, v39);
    if ( !v15 )
    {
      std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        v25,
        (__int64)&v34,
        (__int64)v37);
      v26 = *(_DWORD *)(v34 + 80);
      v27 = v26 + 1;
      if ( v26 + 1 < v26 )
        v27 = -1;
      *(_DWORD *)(v34 + 80) = v27;
    }
    v28 = _Mtx_unlock(v23);
    if ( v28 )
      std::_Throw_C_error(v28);
    std::string::_Tidy_deallocate((__int64)v39);
    std::string::_Tidy_deallocate((__int64)v37);
  }
}
