/*
 * XREFs of ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x180202810
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180013338 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052708 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180052D10 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180052D54 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801FD354 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_1801FD354.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801FF8C0 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1802032B8 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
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
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  bool v13; // zf
  int v14; // eax
  struct _Mtx_internal_imp_t *v15; // rbx
  int v16; // eax
  __int64 v17; // rsi
  char *v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rax
  const void **v21; // rax
  unsigned int v22; // eax
  int v23; // ecx
  int v24; // eax
  char v25; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v26[7]; // [rsp+29h] [rbp-DFh] BYREF
  __int128 v27; // [rsp+38h] [rbp-D0h]
  __int128 v28; // [rsp+48h] [rbp-C0h]
  __int64 v29; // [rsp+58h] [rbp-B0h]
  _QWORD v30[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h] BYREF
  __int128 v32; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v33[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-50h]
  _QWORD v35[4]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v36[32]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v37[32]; // [rsp+100h] [rbp-8h] BYREF

  v29 = -2LL;
  if ( *((_BYTE *)this + 336) )
  {
    v33[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v33[0]) = 0;
    v34 = 0LL;
    v6 = (char *)a2 + 728;
    if ( *((_QWORD *)a2 + 94) >= 8uLL )
      v6 = (char *)*((_QWORD *)a2 + 91);
    v7 = *((_QWORD *)a2 + 93);
    *(_QWORD *)&v27 = v6;
    *((_QWORD *)&v27 + 1) = v7;
    *(_OWORD *)&v30[1] = v27;
    v8 = Microsoft::Diagnostics::Utils::String::WStringToString(v36, &v30[1]);
    std::string::operator=(v33, v8);
    std::string::_Tidy_deallocate((__int64)v36);
    if ( (*((_BYTE *)a2 + 380) & 0x40) != 0 )
      LODWORD(v34) = v34 | 0x20;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 32LL))(a2) & 0x400000000000LL) != 0 )
      LODWORD(v34) = v34 | 8;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 32LL))(a2) & 0x800000000000LL) != 0 )
      LODWORD(v34) = v34 | 0x10;
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, &v25, v9, v10) )
      LODWORD(v34) = v34 | 0x40;
    v13 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, v26, v11, v12) == 0;
    v14 = v34;
    if ( !v13 )
    {
      v14 = v34 | 4;
      LODWORD(v34) = v34 | 4;
    }
    if ( (*((_BYTE *)a2 + 380) & 8) != 0 )
      LODWORD(v34) = v14 | 2;
    v15 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
    *(_QWORD *)&v27 = (char *)this + 496;
    v16 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    if ( v16 )
      std::_Throw_C_error(v16);
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      (__int64 *)this + 72,
      (__int64)&v31,
      (__int64)v33);
    v17 = v31;
    *(_QWORD *)(v31 + 72) += a3;
    *(_DWORD *)(v17 + 84) = 1;
    v18 = (char *)a2 + 664;
    if ( *((_QWORD *)a2 + 86) >= 8uLL )
      v18 = (char *)*((_QWORD *)a2 + 83);
    v19 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v18, *((_QWORD *)a2 + 85), 0LL, 46);
    std::wstring::substr((__int64)a2 + 664, v35, v19 + 1);
    v20 = v35;
    if ( v35[3] >= 8uLL )
      v20 = (_QWORD *)v35[0];
    *(_QWORD *)&v28 = v20;
    *((_QWORD *)&v28 + 1) = v35[2];
    v32 = v28;
    v21 = (const void **)Microsoft::Diagnostics::Utils::String::WStringToString(v37, &v32);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v17 + 88, v21);
    std::string::_Tidy_deallocate((__int64)v37);
    std::wstring::_Tidy_deallocate((__int64)v35);
    v22 = *(_DWORD *)(v17 + 80);
    v23 = v22 + 1;
    if ( v22 + 1 < v22 )
      v23 = -1;
    *(_DWORD *)(v17 + 80) = v23;
    v24 = _Mtx_unlock(v15);
    if ( v24 )
      std::_Throw_C_error(v24);
    std::string::_Tidy_deallocate((__int64)v33);
  }
}
