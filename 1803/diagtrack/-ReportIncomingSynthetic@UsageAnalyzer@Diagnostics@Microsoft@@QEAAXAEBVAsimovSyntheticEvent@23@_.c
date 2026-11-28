/*
 * XREFs of ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x1801A66AC
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x180042234 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004122C (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x1800417D8 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180041808 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801A1D64 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_1801A1D64.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801A4478 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z @ 0x1801A6F60 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  bool v12; // zf
  int v13; // eax
  struct _Mtx_internal_imp_t *v14; // rbx
  int v15; // eax
  __int64 v16; // rsi
  char *v17; // rcx
  __int64 v18; // rax
  const void **v19; // rax
  unsigned int v20; // eax
  int v21; // ecx
  int v22; // eax
  _QWORD v23[2]; // [rsp+28h] [rbp-99h] BYREF
  _QWORD v24[3]; // [rsp+38h] [rbp-89h] BYREF
  _BYTE v25[32]; // [rsp+50h] [rbp-71h] BYREF
  _BYTE v26[32]; // [rsp+70h] [rbp-51h] BYREF
  _OWORD v27[2]; // [rsp+90h] [rbp-31h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-11h]
  _BYTE v29[32]; // [rsp+B8h] [rbp-9h] BYREF
  _BYTE v30[32]; // [rsp+D8h] [rbp+17h] BYREF

  v24[2] = -2LL;
  if ( *((_BYTE *)this + 336) )
  {
    v27[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v27[0]) = 0;
    v28 = 0LL;
    v6 = std::wstring::wstring((__int64)v26, (__int64)a2 + 632);
    v7 = Microsoft::Diagnostics::Utils::String::WStringToString(v29, v6);
    std::string::operator=(v27, v7);
    std::string::_Tidy_deallocate((__int64)v29);
    if ( (*((_BYTE *)a2 + 380) & 0x40) != 0 )
      LODWORD(v28) = v28 | 0x20;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 24LL))(a2) & 0x400000000000LL) != 0 )
      LODWORD(v28) = v28 | 8;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 24LL))(a2) & 0x800000000000LL) != 0 )
      LODWORD(v28) = v28 | 0x10;
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, v23, v8, v9) )
      LODWORD(v28) = v28 | 0x40;
    v12 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, (_BYTE *)v23 + 1, v10, v11) == 0;
    v13 = v28;
    if ( !v12 )
    {
      v13 = v28 | 4;
      LODWORD(v28) = v28 | 4;
    }
    if ( (*((_BYTE *)a2 + 380) & 8) != 0 )
      LODWORD(v28) = v13 | 2;
    v14 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
    v23[1] = (char *)this + 496;
    v15 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    if ( v15 )
      std::_Throw_C_error(v15);
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      (__int64 *)this + 72,
      (__int64)v24,
      (__int64)v27);
    v16 = v24[0];
    *(_QWORD *)(v24[0] + 72LL) += a3;
    *(_DWORD *)(v16 + 84) = 1;
    v17 = (char *)a2 + 576;
    if ( *((_QWORD *)a2 + 75) >= 8uLL )
      v17 = (char *)*((_QWORD *)a2 + 72);
    v18 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)v17, *((_QWORD *)a2 + 74), 0LL, 46);
    std::wstring::substr((_QWORD *)a2 + 72, (__int64)v25, v18 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v19 = (const void **)Microsoft::Diagnostics::Utils::String::WStringToString(v30, v25);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v16 + 88, v19);
    std::string::_Tidy_deallocate((__int64)v30);
    v20 = *(_DWORD *)(v16 + 80);
    v21 = v20 + 1;
    if ( v20 + 1 < v20 )
      v21 = -1;
    *(_DWORD *)(v16 + 80) = v21;
    v22 = _Mtx_unlock(v14);
    if ( v22 )
      std::_Throw_C_error(v22);
    std::string::_Tidy_deallocate((__int64)v27);
  }
}
