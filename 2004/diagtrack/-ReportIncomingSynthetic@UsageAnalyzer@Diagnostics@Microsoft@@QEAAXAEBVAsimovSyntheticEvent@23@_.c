/*
 * XREFs of ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x180135990
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800DA86C (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800599D0 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005DEB0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800F5340 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x1801239A8 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x1801286E0 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18012A3C0 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??A?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAAAEAUPerKeyAggregates@UsageAnalyzer@Diagnostics@Microsoft@@AEBUAsimovReportKey@45@@Z @ 0x18024F640 (--A-$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U-$less@UAsi.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18024FFAC (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r8
  bool v11; // zf
  int v12; // eax
  __int64 v13; // rsi
  __int64 v14; // rax
  _QWORD *v15; // r10
  _QWORD *v16; // rax
  __int64 v17; // rax
  unsigned int v18; // eax
  int v19; // ecx
  char v20; // [rsp+20h] [rbp-A9h] BYREF
  _BYTE v21[15]; // [rsp+21h] [rbp-A8h] BYREF
  _QWORD v22[2]; // [rsp+30h] [rbp-99h] BYREF
  __int128 v23; // [rsp+40h] [rbp-89h]
  char *v24; // [rsp+50h] [rbp-79h]
  __int128 v25; // [rsp+60h] [rbp-69h] BYREF
  _OWORD v26[2]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v27; // [rsp+90h] [rbp-39h]
  _QWORD v28[4]; // [rsp+98h] [rbp-31h] BYREF
  char *v29[4]; // [rsp+B8h] [rbp-11h] BYREF
  char *v30[4]; // [rsp+D8h] [rbp+Fh] BYREF

  if ( *((_BYTE *)this + 336) )
  {
    v26[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v26[0]) = 0;
    v27 = 0LL;
    v6 = (_QWORD *)((char *)a2 + 920);
    v7 = *((_QWORD *)a2 + 117);
    if ( *((_QWORD *)a2 + 118) >= 8uLL )
      v6 = (_QWORD *)*v6;
    v22[0] = v6;
    v22[1] = v7;
    v8 = Microsoft::Diagnostics::Utils::String::WStringToString((__int64)v29, (__int64)v22);
    std::string::operator=(v26, v8);
    std::string::_Tidy_deallocate(v29);
    if ( (*((_BYTE *)a2 + 572) & 0x40) != 0 )
      LODWORD(v27) = v27 | 0x20;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 32LL))(a2) & 0x400000000000LL) != 0 )
      LODWORD(v27) = v27 | 8;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 32LL))(a2) & 0x800000000000LL) != 0 )
      LODWORD(v27) = v27 | 0x10;
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, &v20, v9) )
      LODWORD(v27) = v27 | 0x40;
    v11 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, v21, v10) == 0;
    v12 = v27;
    if ( !v11 )
    {
      v12 = v27 | 4;
      LODWORD(v27) = v27 | 4;
    }
    if ( (*((_BYTE *)a2 + 572) & 8) != 0 )
      LODWORD(v27) = v12 | 2;
    v24 = (char *)this + 496;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    v13 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::operator[](
            (char *)this + 576,
            v26);
    *(_QWORD *)v13 += a3;
    *(_DWORD *)(v13 + 12) = 1;
    v14 = std::wstring::find((char *)a2 + 856, 46, 0LL);
    std::wstring::substr(v15, (char *)v28, v14 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v16 = v28;
    if ( v28[3] >= 8uLL )
      v16 = (_QWORD *)v28[0];
    *(_QWORD *)&v23 = v16;
    *((_QWORD *)&v23 + 1) = v28[2];
    v25 = v23;
    v17 = Microsoft::Diagnostics::Utils::String::WStringToString((__int64)v30, (__int64)&v25);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v13 + 16, v17);
    std::string::_Tidy_deallocate(v30);
    std::wstring::_Tidy_deallocate((__int64)v28);
    v18 = *(_DWORD *)(v13 + 8);
    v19 = v18 + 1;
    if ( v18 + 1 < v18 )
      v19 = -1;
    *(_DWORD *)(v13 + 8) = v19;
    std::_Mutex_base::unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    std::string::_Tidy_deallocate((char **)v26);
  }
}
