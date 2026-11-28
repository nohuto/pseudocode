/*
 * XREFs of ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1801917D8
 * Callers:
 *     ?Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180238AE0 (-Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x1800588BC (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x1800594D8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122BFC (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B340 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     ??$?0K$0?0X@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x18018DF40 (--$-0K$0-0X@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_c1c4f29556612235528c2c4e3c410eee___ @ 0x18018E0C0 (Microsoft--Diagnostics--Utils--General--EraseIf_std--map_std--pair_unsigned_long_st_ea_18018E0C0.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18018F524 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18018F874 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4)
{
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  _QWORD *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  _QWORD *appended; // rax
  int v20; // eax
  struct _Mtx_internal_imp_t *v21; // rbx
  struct _Mtx_internal_imp_t *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r9
  int v26; // eax
  unsigned int v27; // ebx
  int v28[4]; // [rsp+20h] [rbp-C8h] BYREF
  _Mtx_t v29[2]; // [rsp+40h] [rbp-A8h] BYREF
  struct _Mtx_internal_imp_t *v30; // [rsp+50h] [rbp-98h] BYREF
  __int128 v31; // [rsp+58h] [rbp-90h]
  _QWORD v32[3]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v33; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v34[2]; // [rsp+90h] [rbp-58h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v36; // [rsp+A8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v32[2] = -2LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *(_OWORD *)v29 = *(_OWORD *)a2;
  try
  {
    Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName(
      (__int64)*(&xmmword_180344F40 + 1),
      a3,
      (__m128i *)v29);
    *(_OWORD *)v28 = *(_OWORD *)a2;
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, (__int64)v34, (__m128i *)v28);
    v11 = v34;
    if ( v36 >= 8 )
      v11 = (_QWORD *)v34[0];
    v32[0] = v11;
    v32[1] = v35;
    *(_QWORD *)v28 = 1LL;
    *(_QWORD *)&v28[2] = v32;
    v12 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(v9, v28, 0, v10);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x133,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
        (const char *)(unsigned int)v12);
      std::wstring::_Tidy_deallocate((__int64)v34);
      return v13;
    }
    v15 = v34;
    if ( v36 >= 8 )
      v15 = (_QWORD *)v34[0];
    *(_QWORD *)v28 = v15;
    *(_QWORD *)&v28[2] = v35;
    v16 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                      a4,
                      (__int64)L"Successfully stopped snapshot, processName = ");
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v16, (__int64)v28, v17, v18);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L".\r\n");
    v30 = 0LL;
    v31 = 0LL;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v29,
      (struct _Mtx_internal_imp_t *)a1);
    *(_QWORD *)v28 = v32;
    *(_QWORD *)&v28[2] = &v30;
    Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_c1c4f29556612235528c2c4e3c410eee___(
      (__int64 **)(a1 + 80),
      (__int128 **)v28);
    if ( LOBYTE(v29[1]) )
    {
      v20 = _Mtx_unlock(v29[0]);
      if ( v20 )
        std::_Throw_C_error(v20);
    }
    v21 = v30;
    if ( v30 != (struct _Mtx_internal_imp_t *)v31 )
    {
      v22 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)((__int64)(v31 - (_QWORD)v30) >> 2));
      v29[0] = v22;
      if ( (__int64)v22 < 0 || (v29[1] = v21) == 0LL && v22 )
      {
        _o_terminate(v23);
      }
      else
      {
        *(_OWORD *)v28 = *(_OWORD *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>(
                                      &v33,
                                      (__int64 *)v29);
        v26 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v24, v28, 0, v25);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x14B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
            (const char *)(unsigned int)v26);
          std::vector<unsigned int>::_Tidy((__int64)&v30);
          std::wstring::_Tidy_deallocate((__int64)v34);
          return v27;
        }
      }
    }
    std::vector<unsigned int>::_Tidy((__int64)&v30);
    std::wstring::_Tidy_deallocate((__int64)v34);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x150,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                           v14);
  }
  return result;
}
