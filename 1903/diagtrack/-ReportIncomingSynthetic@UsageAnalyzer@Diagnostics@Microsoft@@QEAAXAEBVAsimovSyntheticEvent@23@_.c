/*
 * XREFs of ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18020C5F0
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180043640 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180013934 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180037580 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042398 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180042B38 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180042B74 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180206C68 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_180206C68.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18020970C (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18020D0B8 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        __int64 a3)
{
  char *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  bool v9; // zf
  int v10; // eax
  struct _Mtx_internal_imp_t *v11; // rbx
  int v12; // eax
  __int64 v13; // rsi
  char *v14; // rcx
  __int64 v15; // rax
  _QWORD *v16; // rax
  const void **v17; // rax
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // eax
  char v21; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v22[7]; // [rsp+29h] [rbp-DFh] BYREF
  __int128 v23; // [rsp+38h] [rbp-D0h]
  __int128 v24; // [rsp+48h] [rbp-C0h]
  __int64 v25; // [rsp+58h] [rbp-B0h]
  _QWORD v26[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+78h] [rbp-90h] BYREF
  __int128 v28; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v29[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-50h]
  _QWORD v31[4]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v32[32]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v33[32]; // [rsp+100h] [rbp-8h] BYREF

  v25 = -2LL;
  if ( *((_BYTE *)this + 336) )
  {
    v29[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v29[0]) = 0;
    v30 = 0LL;
    v6 = (char *)a2 + 920;
    if ( *((_QWORD *)a2 + 118) >= 8uLL )
      v6 = (char *)*((_QWORD *)a2 + 115);
    v7 = *((_QWORD *)a2 + 117);
    *(_QWORD *)&v23 = v6;
    *((_QWORD *)&v23 + 1) = v7;
    *(_OWORD *)&v26[1] = v23;
    v8 = Microsoft::Diagnostics::Utils::String::WStringToString(v32, &v26[1]);
    std::string::operator=(v29, v8);
    std::string::_Tidy_deallocate((__int64)v32);
    if ( (*((_BYTE *)a2 + 572) & 0x40) != 0 )
      LODWORD(v30) = v30 | 0x20;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 32LL))(a2) & 0x400000000000LL) != 0 )
      LODWORD(v30) = v30 | 8;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 32LL))(a2) & 0x800000000000LL) != 0 )
      LODWORD(v30) = v30 | 0x10;
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, &v21) )
      LODWORD(v30) = v30 | 0x40;
    v9 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, v22) == 0;
    v10 = v30;
    if ( !v9 )
    {
      v10 = v30 | 4;
      LODWORD(v30) = v30 | 4;
    }
    if ( (*((_BYTE *)a2 + 572) & 8) != 0 )
      LODWORD(v30) = v10 | 2;
    v11 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
    *(_QWORD *)&v23 = (char *)this + 496;
    v12 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    if ( v12 )
      std::_Throw_C_error(v12);
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      (__int64 *)this + 72,
      (__int64)&v27,
      (__int64)v29);
    v13 = v27;
    *(_QWORD *)(v27 + 72) += a3;
    *(_DWORD *)(v13 + 84) = 1;
    v14 = (char *)a2 + 856;
    if ( *((_QWORD *)a2 + 110) >= 8uLL )
      v14 = (char *)*((_QWORD *)a2 + 107);
    v15 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v14, *((_QWORD *)a2 + 109), 0LL, 46);
    std::wstring::substr((__int64)a2 + 856, v31, v15 + 1);
    v16 = v31;
    if ( v31[3] >= 8uLL )
      v16 = (_QWORD *)v31[0];
    *(_QWORD *)&v24 = v16;
    *((_QWORD *)&v24 + 1) = v31[2];
    v28 = v24;
    v17 = (const void **)Microsoft::Diagnostics::Utils::String::WStringToString(v33, &v28);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v13 + 88, v17);
    std::string::_Tidy_deallocate((__int64)v33);
    std::wstring::_Tidy_deallocate((__int64)v31);
    v18 = *(_DWORD *)(v13 + 80);
    v19 = v18 + 1;
    if ( v18 + 1 < v18 )
      v19 = -1;
    *(_DWORD *)(v13 + 80) = v19;
    v20 = _Mtx_unlock(v11);
    if ( v20 )
      std::_Throw_C_error(v20);
    std::string::_Tidy_deallocate((__int64)v29);
  }
}
