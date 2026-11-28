/*
 * XREFs of ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18013081C
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18005DBB4 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800391F0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003B9D0 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800EEAF0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x18011A96C (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18011F768 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180122DC8 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??A?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAAAEAUPerKeyAggregates@UsageAnalyzer@Diagnostics@Microsoft@@AEBUAsimovReportKey@45@@Z @ 0x180250B20 (--A-$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U-$less@UAsi.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18025148C (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r8
  bool v12; // zf
  int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // rax
  _QWORD *v16; // r10
  __int64 v17; // r8
  __int64 v18; // r9
  char **v19; // rax
  __int64 v20; // rax
  unsigned int v21; // eax
  int v22; // ecx
  char v23; // [rsp+20h] [rbp-A9h] BYREF
  _BYTE v24[15]; // [rsp+21h] [rbp-A8h] BYREF
  _QWORD v25[2]; // [rsp+30h] [rbp-99h] BYREF
  __int128 v26; // [rsp+40h] [rbp-89h]
  char *v27; // [rsp+50h] [rbp-79h]
  __int128 v28; // [rsp+60h] [rbp-69h] BYREF
  _OWORD v29[2]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v30; // [rsp+90h] [rbp-39h]
  char *v31[4]; // [rsp+98h] [rbp-31h] BYREF
  char *v32[4]; // [rsp+B8h] [rbp-11h] BYREF
  char *v33[4]; // [rsp+D8h] [rbp+Fh] BYREF

  if ( *((_BYTE *)this + 336) )
  {
    v29[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v29[0]) = 0;
    v30 = 0LL;
    v7 = (_QWORD *)((char *)a2 + 920);
    v8 = *((_QWORD *)a2 + 117);
    if ( *((_QWORD *)a2 + 118) >= 8uLL )
      v7 = (_QWORD *)*v7;
    v25[0] = v7;
    v25[1] = v8;
    v9 = Microsoft::Diagnostics::Utils::String::WStringToString((__int64)v32, (__int64)v25, a3, a4);
    std::string::operator=(v29, v9);
    std::string::_Tidy_deallocate(v32);
    if ( (*((_BYTE *)a2 + 572) & 0x40) != 0 )
      LODWORD(v30) = v30 | 0x20;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 32LL))(a2) & 0x400000000000LL) != 0 )
      LODWORD(v30) = v30 | 8;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 32LL))(a2) & 0x800000000000LL) != 0 )
      LODWORD(v30) = v30 | 0x10;
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, &v23, v10) )
      LODWORD(v30) = v30 | 0x40;
    v12 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, v24, v11) == 0;
    v13 = v30;
    if ( !v12 )
    {
      v13 = v30 | 4;
      LODWORD(v30) = v30 | 4;
    }
    if ( (*((_BYTE *)a2 + 572) & 8) != 0 )
      LODWORD(v30) = v13 | 2;
    v27 = (char *)this + 496;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    v14 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::operator[](
            (char *)this + 576,
            v29);
    *(_QWORD *)v14 += a3;
    *(_DWORD *)(v14 + 12) = 1;
    v15 = std::wstring::find((char *)a2 + 856, 46, 0LL);
    std::wstring::substr(v16, (char *)v31, v15 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v19 = v31;
    if ( v31[3] >= (char *)8 )
      v19 = (char **)v31[0];
    *(_QWORD *)&v26 = v19;
    *((char **)&v26 + 1) = v31[2];
    v28 = v26;
    v20 = Microsoft::Diagnostics::Utils::String::WStringToString((__int64)v33, (__int64)&v28, v17, v18);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v14 + 16, v20);
    std::string::_Tidy_deallocate(v33);
    std::wstring::_Tidy_deallocate(v31);
    v21 = *(_DWORD *)(v14 + 8);
    v22 = v21 + 1;
    if ( v21 + 1 < v21 )
      v22 = -1;
    *(_DWORD *)(v14 + 8) = v22;
    std::_Mutex_base::unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    std::string::_Tidy_deallocate((char **)v29);
  }
}
