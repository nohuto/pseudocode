/*
 * XREFs of ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180196510
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VSnapshotManager@Diagnostics@Microsoft@@$1?OnActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVSnapshotManager@23@@Z @ 0x18019492C (--$MethodToTpCallbackAdapterInternal@VSnapshotManager@Diagnostics@Microsoft@@$1-OnActionTimerExp.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D84 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x180058F50 (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008A990 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1800D0A94 (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_2e76cb39260f923538e68a7936c037af___ @ 0x1801947F4 (Microsoft--Diagnostics--Utils--General--EraseIf_std--map_std--pair_unsigned_long_std--basic_stri.c)
 *     ??$make_vector_from_convertible_types@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@X@General@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1801959B8 (--$make_vector_from_convertible_types@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$bas.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x180195CAC (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180195FD0 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     ?ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180196744 (-ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired(
        Microsoft::Diagnostics::SnapshotManager *this)
{
  __int64 v2; // rbx
  gsl::details *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r9
  int v7; // eax
  ULONGLONG v8; // rbx
  gsl::details *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  __int128 v14; // [rsp+28h] [rbp-19h] BYREF
  ULONGLONG v15; // [rsp+38h] [rbp-9h] BYREF
  __int64 *v16; // [rsp+40h] [rbp-1h]
  __int64 *v17; // [rsp+48h] [rbp+7h]
  __int64 v18; // [rsp+50h] [rbp+Fh] BYREF
  __int128 v19; // [rsp+58h] [rbp+17h]
  __int64 v20; // [rsp+68h] [rbp+27h] BYREF
  __int128 v21; // [rsp+70h] [rbp+2Fh]
  _Mtx_t v22; // [rsp+80h] [rbp+3Fh] BYREF
  char v23; // [rsp+88h] [rbp+47h]
  __int64 v24; // [rsp+90h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  ULONGLONG UnbiasedTime; // [rsp+A8h] [rbp+67h] BYREF

  v24 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v22, this);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v20 = 0LL;
  v21 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( *((_QWORD *)this + 11) )
  {
    v15 = UnbiasedTime / 0x2710;
    v16 = &v20;
    v17 = &v18;
    Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_2e76cb39260f923538e68a7936c037af___(
      (__int64 **)this + 10,
      (__int64)&v15);
    v2 = v20;
    if ( v20 != (_QWORD)v21 )
    {
      v3 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)(((__int64)v21 - v20) >> 2));
      *(_QWORD *)&v14 = v3;
      if ( (__int64)v3 < 0 )
      {
        _o_terminate(v4);
        __debugbreak();
      }
      *((_QWORD *)&v14 + 1) = v2;
      if ( !v2 && v3 )
      {
        _o_terminate(v4);
        __debugbreak();
      }
      v14 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>((__int64 *)&v15, (__int64 *)&v14);
      v7 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v5, (__int64 *)&v14, 0, v6);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          61LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v7);
    }
    if ( v18 != (_QWORD)v19 )
    {
      Microsoft::Diagnostics::Utils::General::make_vector_from_convertible_types<std::wstring_view,std::wstring,void>(
        &v15,
        (__int64)&v18);
      v8 = v15;
      v9 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)((__int64)((__int64)v16 - v15) >> 4));
      *(_QWORD *)&v14 = v9;
      if ( (__int64)v9 < 0 )
      {
        _o_terminate(v10);
        __debugbreak();
      }
      *((_QWORD *)&v14 + 1) = v8;
      if ( !v8 && v9 )
      {
        _o_terminate(v10);
        __debugbreak();
      }
      v12 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(v10, (__int64 *)&v14, 0, v11);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          67LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v12);
      if ( v15 )
        std::_Deallocate<16,0>((void *)v15, ((unsigned __int64)v17 - v15) & 0xFFFFFFFFFFFFFFF0uLL);
    }
  }
  Microsoft::Diagnostics::SnapshotManager::ResetThreadPoolTimer(this);
  std::vector<std::wstring>::_Tidy(&v18);
  std::vector<unsigned int>::_Tidy((__int64)&v20);
  if ( v23 )
  {
    v13 = _Mtx_unlock(v22);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
}
