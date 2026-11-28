/*
 * XREFs of ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18021BDA0
 * Callers:
 *     ?Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027A990 (-Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x180089F0C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800E78A0 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180105AF0 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x18014207C (-_Tidy@-$vector@KV-$allocator@K@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1801BD17C (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EFDF0 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_85acf180a10b0edf2c9ef1e347b707b1___ @ 0x180218FCC (Microsoft--Diagnostics--Utils--General--EraseIf_std--map_std--pair_unsigned_long_st_ea_180218FCC.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18021A054 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18021A328 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v9; // rcx
  int v10; // r9d
  _QWORD *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  unsigned __int64 *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  _QWORD *v17; // rcx
  unsigned __int64 *appended; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  int v28; // r9d
  int v29; // eax
  unsigned int v30; // ebx
  int v31[4]; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+38h] [rbp-A0h] BYREF
  __int128 v33; // [rsp+40h] [rbp-98h]
  int v34[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v35; // [rsp+58h] [rbp-80h]
  __int128 v36; // [rsp+60h] [rbp-78h] BYREF
  __int64 v37; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v38[2]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v39; // [rsp+90h] [rbp-48h]
  unsigned __int64 v40; // [rsp+98h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( !*(_QWORD *)(a2 + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *(_OWORD *)v31 = *(_OWORD *)a2;
  Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName(
    (__int64)xmmword_1803807E0,
    a3,
    (std::_Ref_count_base *)v31);
  *(_OWORD *)v31 = *(_OWORD *)a2;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, (__int64)v38, (__m128i *)v31);
  v11 = v38;
  if ( v40 >= 8 )
    v11 = (_QWORD *)v38[0];
  *(_QWORD *)v34 = v11;
  v35 = v39;
  *(_QWORD *)v31 = 1LL;
  *(_QWORD *)&v31[2] = v34;
  v12 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(v9, (__int64 *)v31, 0, v10);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x130,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)(unsigned int)v12);
    std::wstring::_Tidy_deallocate((__int64)v38);
    return v13;
  }
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (unsigned __int64 *)(a4 + 152),
          L"Successfully stopped snapshot, processName = ");
  v17 = v38;
  if ( v40 >= 8 )
    v17 = (_QWORD *)v38[0];
  *(_QWORD *)v31 = v17;
  *(_QWORD *)&v31[2] = v39;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v14, (__m128i *)v31, v15, v16);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L".\r\n");
  v32 = 0LL;
  v33 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v36,
    (struct _Mtx_internal_imp_t *)a1);
  *(_QWORD *)v31 = v34;
  *(_QWORD *)&v31[2] = &v32;
  Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_85acf180a10b0edf2c9ef1e347b707b1___(
    (__int64 **)(a1 + 80),
    (__int128 **)v31);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v36);
  if ( v32 != (_QWORD)v33 )
  {
    v21 = gsl::narrow<__int64,unsigned __int64>(((__int64)v33 - v32) >> 2, v19, v20);
    v22 = v32;
    gsl::details::extent_type<-1>::extent_type<-1>((__int64 *)v31, v21, v23);
    *(_QWORD *)&v31[2] = v22;
    if ( *(__int64 *)v31 < 0 || !v22 && *(_QWORD *)v31 )
    {
      _o_terminate(v25, v24, v26);
    }
    else
    {
      v36 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(&v37, (__int64 *)v31, v26);
      v29 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v27, (__int64 *)&v36, 0, v28);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x148,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v29);
        std::vector<unsigned long>::_Tidy((__int64)&v32);
        std::wstring::_Tidy_deallocate((__int64)v38);
        return v30;
      }
    }
  }
  std::vector<unsigned long>::_Tidy((__int64)&v32);
  std::wstring::_Tidy_deallocate((__int64)v38);
  return 0LL;
}
