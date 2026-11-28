/*
 * XREFs of ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801A5104
 * Callers:
 *     ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801A3D20 (-DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?GetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800E7820 (-GetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Di.c)
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x18019E554 (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diag.c)
 *     ??$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioReportEntry@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1801A2480 (--$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntry@Diagn.c)
 *     ??0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A2874 (--0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogScenarioReportEntry@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUScenarioReportEntry@23@@Z @ 0x1801A4DBC (-LogScenarioReportEntry@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUScenarioReportEntry@23@@Z.c)
 *     ?LogScenarioReportStart@UsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K00@Z @ 0x1801A4F68 (-LogScenarioReportStart@UsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K00@Z.c)
 *     ?LogScenarioReportStop@UsageAnalyzer@Diagnostics@Microsoft@@CAXXZ @ 0x1801A5088 (-LogScenarioReportStop@UsageAnalyzer@Diagnostics@Microsoft@@CAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1801A78A4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  int v2; // r15d
  int v3; // eax
  __int64 v4; // r9
  __int64 v5; // rbx
  ULONGLONG TickCount64; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  __int64 *v9; // rdi
  __int64 v10; // rbx
  int v11; // edx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  const GUID *v15; // r8
  const GUID *v16; // r9
  struct Microsoft::Diagnostics::ScenarioReportEntry *v17; // rbx
  struct Microsoft::Diagnostics::ScenarioReportEntry *v18; // rsi
  __int64 v19; // r14
  _QWORD *ThreadLocalStoragePointer; // r15
  __int64 v21; // rdi
  unsigned __int64 *v22; // rax
  _QWORD *v23; // rax
  struct Microsoft::Diagnostics::ScenarioReportEntry *i; // rdi
  char v25; // [rsp+58h] [rbp-B0h]
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  char v27[16]; // [rsp+68h] [rbp-A0h] BYREF
  char v28[8]; // [rsp+78h] [rbp-90h]
  void *v29[2]; // [rsp+80h] [rbp-88h] BYREF
  struct Microsoft::Diagnostics::ScenarioReportEntry *v30; // [rsp+90h] [rbp-78h] BYREF
  __int128 v31; // [rsp+98h] [rbp-70h]
  _Mtx_t v32; // [rsp+A8h] [rbp-60h]
  __int64 v33; // [rsp+B0h] [rbp-58h] BYREF
  std::_Ref_count_base *v34; // [rsp+B8h] [rbp-50h]
  __int64 v35; // [rsp+C0h] [rbp-48h]
  __int128 v36; // [rsp+C8h] [rbp-40h] BYREF
  char v37[32]; // [rsp+D8h] [rbp-30h] BYREF
  int v38; // [rsp+F8h] [rbp-10h]
  int v39; // [rsp+FCh] [rbp-Ch]
  int v40; // [rsp+100h] [rbp-8h]
  __int16 v41; // [rsp+104h] [rbp-4h]
  __int16 v42; // [rsp+106h] [rbp-2h]
  int v43; // [rsp+108h] [rbp+0h]
  __int16 v44; // [rsp+10Ch] [rbp+4h]
  __int16 v45; // [rsp+10Eh] [rbp+6h]
  __int16 v46; // [rsp+110h] [rbp+8h]
  __int16 v47; // [rsp+112h] [rbp+Ah]
  __int16 v48; // [rsp+114h] [rbp+Ch]
  __int16 v49; // [rsp+116h] [rbp+Eh]
  __int16 v50; // [rsp+118h] [rbp+10h]
  __int16 v51; // [rsp+11Ah] [rbp+12h]
  __int16 v52; // [rsp+11Ch] [rbp+14h]
  _QWORD v53[4]; // [rsp+128h] [rbp+20h] BYREF

  v35 = -2LL;
  v2 = 0;
  if ( BYTE6(qword_1802D6910) )
    v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_1802D6888 + 32LL))(xmmword_1802D6888);
  v30 = 0LL;
  v31 = 0LL;
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats::ReportScenarioStats((Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats *)v27);
  v32 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608);
  v3 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
  if ( v3 )
    std::_Throw_C_error(v3);
  *(_OWORD *)v27 = *((_OWORD *)this + 43);
  *(_QWORD *)v28 = *((_QWORD *)this + 88);
  if ( v29 != (void **)((char *)this + 712) )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::clear(v29);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::_Copy_tag>(
      v29,
      (_QWORD *)this + 89,
      v25,
      v4);
  }
  v5 = *((_QWORD *)this + 43);
  TickCount64 = GetTickCount64();
  v7 = ((TickCount64 - v5) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v8 = (v7 + ((TickCount64 - v5 - v7) >> 1)) >> 9;
  if ( v8 > 0xFFFFFFFF )
    LODWORD(v8) = -1;
  v9 = (__int64 *)*((_QWORD *)this + 89);
  v10 = *v9;
  v26 = *v9;
  while ( (__int64 *)v10 != v9 )
  {
    v36 = *(_OWORD *)(v10 + 28);
    std::wstring::wstring(v37, &pwsz);
    v38 = *(_DWORD *)(v10 + 44);
    v39 = *(_DWORD *)(v10 + 48);
    v40 = *(_DWORD *)(v10 + 52);
    v41 = *(_WORD *)(v10 + 60);
    v42 = *(_WORD *)(v10 + 62);
    v43 = *(_DWORD *)(v10 + 56);
    v44 = *(_WORD *)(v10 + 64);
    v45 = *(_WORD *)(v10 + 66);
    v11 = *(unsigned __int16 *)(v10 + 70);
    if ( (unsigned int)*(unsigned __int16 *)(v10 + 68) + v11 >= *(unsigned __int16 *)(v10 + 68) )
      v46 = *(_WORD *)(v10 + 68) + v11;
    else
      v46 = -1;
    v47 = *(_WORD *)(v10 + 72);
    v48 = *(_WORD *)(v10 + 74);
    v49 = *(_WORD *)(v10 + 76);
    v50 = *(_WORD *)(v10 + 78);
    v51 = *(_WORD *)(v10 + 80);
    v52 = *(_WORD *)(v10 + 82);
    std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::emplace_back<Microsoft::Diagnostics::ScenarioReportEntry>(
      (__int64)&v30,
      (__int64)&v36);
    std::wstring::_Tidy_deallocate((__int64)v37);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v26);
    v10 = v26;
  }
  v12 = _Mtx_unlock(v32);
  if ( v12 )
    std::_Throw_C_error(v12);
  Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportStart(
    v8,
    v2,
    *((_DWORD *)this + 180),
    (const GUID *)*(unsigned int *)v27,
    v27[4],
    v27[8],
    v27[12],
    v28[4],
    v28[0]);
  v17 = v30;
  v18 = (struct Microsoft::Diagnostics::ScenarioReportEntry *)v31;
  if ( v30 != (struct Microsoft::Diagnostics::ScenarioReportEntry *)v31 )
  {
    v19 = (unsigned int)tls_index;
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    do
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67F8, 0LL, 0LL) )
      {
        v21 = ThreadLocalStoragePointer[v19];
        *(_BYTE *)(v21 + 4) = 1;
        Microsoft::Diagnostics::ScenarioManager::GetScenarioById(
          (__int64)xmmword_1802D67F8,
          (__int64)&v33,
          (__int64)v17);
        if ( v33 )
        {
          v22 = (unsigned __int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 32LL))(v33);
          std::wstring::operator=((char *)v17 + 16, v22);
        }
        if ( v34 )
          std::_Ref_count_base::_Decref(v34);
        *(_BYTE *)(v21 + 4) = 0;
      }
      if ( !*((_QWORD *)v17 + 4) )
      {
        v23 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v53, (__int64)v17, 1u);
        std::wstring::operator=((_OWORD *)v17 + 1, (__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v53);
      }
      Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportEntry(v17);
      v17 = (struct Microsoft::Diagnostics::ScenarioReportEntry *)((char *)v17 + 88);
      v18 = (struct Microsoft::Diagnostics::ScenarioReportEntry *)v31;
    }
    while ( v17 != (struct Microsoft::Diagnostics::ScenarioReportEntry *)v31 );
    v17 = v30;
  }
  Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportStop(v14, v13, v15, v16);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::clear(v29);
  std::_Deallocate((char *)v29[0], 1uLL, 0x58uLL);
  if ( v17 )
  {
    for ( i = v17; i != v18; i = (struct Microsoft::Diagnostics::ScenarioReportEntry *)((char *)i + 88) )
      std::wstring::_Tidy_deallocate((__int64)i + 16);
    std::_Deallocate((char *)v17, (*((_QWORD *)&v31 + 1) - (_QWORD)v17) / 88LL, 0x58uLL);
  }
}
