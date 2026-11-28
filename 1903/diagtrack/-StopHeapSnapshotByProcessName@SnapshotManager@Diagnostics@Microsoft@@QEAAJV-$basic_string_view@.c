/*
 * XREFs of ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180198214
 * Callers:
 *     ?Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180259450 (-Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x18004EF0C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18007F9A0 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1800C9574 (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122D6C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012BA5C (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_85acf180a10b0edf2c9ef1e347b707b1___ @ 0x180194CE8 (Microsoft--Diagnostics--Utils--General--EraseIf_std--map_std--pair_unsigned_long_st_ea_180194CE8.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18019612C (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180196450 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  _QWORD *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  _QWORD *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rcx
  _QWORD *appended; // rax
  int v20; // eax
  struct _Mtx_internal_imp_t *v21; // rbx
  struct _Mtx_internal_imp_t *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r9
  int v26; // eax
  unsigned int v27; // ebx
  _Mtx_t v28[2]; // [rsp+20h] [rbp-A8h] BYREF
  int v29[4]; // [rsp+30h] [rbp-98h] BYREF
  struct _Mtx_internal_imp_t *v30; // [rsp+48h] [rbp-80h] BYREF
  __int128 v31; // [rsp+50h] [rbp-78h]
  _QWORD v32[3]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v33[2]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v34; // [rsp+88h] [rbp-40h]
  unsigned __int64 v35; // [rsp+90h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v32[2] = -2LL;
  if ( *(_QWORD *)(a2 + 8) )
  {
    *(_OWORD *)v28 = *(_OWORD *)a2;
    try
    {
      Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName(
        (__int64)*(&xmmword_180381230 + 1),
        a3,
        (__m128i *)v28);
      *(_OWORD *)v28 = *(_OWORD *)a2;
      Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, (__int64)v33, (__m128i *)v28);
      v11 = v33;
      if ( v35 >= 8 )
        v11 = (_QWORD *)v33[0];
      v32[0] = v11;
      v32[1] = v34;
      *(_QWORD *)v29 = 1LL;
      *(_QWORD *)&v29[2] = v32;
      *(_OWORD *)v28 = *(_OWORD *)v29;
      v12 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(v9, (__int64 *)v28, 0, v10);
      v13 = v12;
      if ( v12 >= 0 )
      {
        v15 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                          (void *)(a4 + 152),
                          (__int64)L"Successfully stopped snapshot, processName = ");
        v18 = v33;
        if ( v35 >= 8 )
          v18 = (_QWORD *)v33[0];
        *(_QWORD *)v29 = v18;
        *(_QWORD *)&v29[2] = v34;
        *(_OWORD *)v28 = *(_OWORD *)v29;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__int64)v28, v16, v17);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L".\r\n");
        v30 = 0LL;
        v31 = 0LL;
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)v28,
          (struct _Mtx_internal_imp_t *)a1);
        *(_QWORD *)v29 = v32;
        *(_QWORD *)&v29[2] = &v30;
        Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_85acf180a10b0edf2c9ef1e347b707b1___(
          (__int64 **)(a1 + 80),
          (__int128 **)v29);
        if ( LOBYTE(v28[1]) )
        {
          v20 = _Mtx_unlock(v28[0]);
          if ( v20 )
            std::_Throw_C_error(v20);
        }
        v21 = v30;
        if ( v30 == (struct _Mtx_internal_imp_t *)v31 )
          goto LABEL_21;
        v22 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)((__int64)(v31 - (_QWORD)v30) >> 2));
        v28[0] = v22;
        if ( (__int64)v22 < 0 )
        {
          _o_terminate(v23);
          __debugbreak();
        }
        v28[1] = v21;
        if ( !v21 && v22 )
        {
          _o_terminate(v23);
          __debugbreak();
        }
        *(_OWORD *)v28 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>((__int64 *)v29, (__int64 *)v28);
        v26 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v24, (__int64 *)v28, 0, v25);
        v27 = v26;
        if ( v26 >= 0 )
        {
LABEL_21:
          std::vector<unsigned int>::_Tidy((__int64)&v30);
          std::wstring::_Tidy_deallocate((__int64)v33);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x148,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
            (const char *)(unsigned int)v26);
          std::vector<unsigned int>::_Tidy((__int64)&v30);
          std::wstring::_Tidy_deallocate((__int64)v33);
          result = v27;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x130,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v12);
        std::wstring::_Tidy_deallocate((__int64)v33);
        result = v13;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x14D,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                             v14);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
