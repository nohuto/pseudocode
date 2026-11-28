/*
 * XREFs of ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FE20
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VSnapshotManager@Diagnostics@Microsoft@@$1?OnActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVSnapshotManager@23@@Z @ 0x18018E184 (--$MethodToTpCallbackAdapterInternal@VSnapshotManager@Diagnostics@Microsoft@@$1-OnActionTimerExp.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x1800588BC (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x1800594D8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??$?0K$0?0X@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x18018DF40 (--$-0K$0-0X@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_2e76cb39260f923538e68a7936c037af___ @ 0x18018E04C (Microsoft--Diagnostics--Utils--General--EraseIf_std--map_std--pair_unsigned_long_std--basic_stri.c)
 *     ??$make_vector_from_convertible_types@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@X@General@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18018F2B0 (--$make_vector_from_convertible_types@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$bas.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18018F524 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18018F874 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     ?ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180190058 (-ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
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
  ULONGLONG v14; // [rsp+28h] [rbp-39h] BYREF
  __int64 *v15; // [rsp+30h] [rbp-31h]
  __int64 *v16; // [rsp+38h] [rbp-29h]
  __int128 v17; // [rsp+48h] [rbp-19h] BYREF
  __int64 v18; // [rsp+58h] [rbp-9h] BYREF
  __int128 v19; // [rsp+60h] [rbp-1h]
  __int128 v20; // [rsp+78h] [rbp+17h] BYREF
  __int64 v21; // [rsp+88h] [rbp+27h] BYREF
  __int128 v22; // [rsp+90h] [rbp+2Fh]
  _Mtx_t v23; // [rsp+A0h] [rbp+3Fh] BYREF
  char v24; // [rsp+A8h] [rbp+47h]
  __int64 v25; // [rsp+B0h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  ULONGLONG UnbiasedTime; // [rsp+C8h] [rbp+67h] BYREF

  v25 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v23, this);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v21 = 0LL;
  v22 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( !*((_QWORD *)this + 11) )
    goto LABEL_16;
  v14 = UnbiasedTime / 0x2710;
  v15 = &v21;
  v16 = &v18;
  Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_2e76cb39260f923538e68a7936c037af___(
    (__int64 **)this + 10,
    (__int64)&v14);
  v2 = v21;
  if ( v21 != (_QWORD)v22 )
  {
    v3 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)(((__int64)v22 - v21) >> 2));
    *(_QWORD *)&v17 = v3;
    if ( (__int64)v3 < 0 || (*((_QWORD *)&v17 + 1) = v2) == 0LL && v3 )
    {
      _o_terminate(v4);
      goto LABEL_21;
    }
    v20 = *(_OWORD *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>((__int64 *)&v14, (__int64 *)&v17);
    v7 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v5, &v20, 0, v6);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        61LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
        (const char *)(unsigned int)v7);
  }
  if ( v18 == (_QWORD)v19 )
    goto LABEL_16;
  Microsoft::Diagnostics::Utils::General::make_vector_from_convertible_types<std::wstring_view,std::wstring,void>(
    (__int64)&v14,
    (__int64)&v18);
  v8 = v14;
  v9 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)((__int64)((__int64)v15 - v14) >> 4));
  *(_QWORD *)&v17 = v9;
  if ( (__int64)v9 < 0 || (*((_QWORD *)&v17 + 1) = v8) == 0LL && v9 )
  {
LABEL_21:
    _o_terminate(v10);
    JUMPOUT(0x18019001ELL);
  }
  v20 = v17;
  v12 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(v10, &v20, 0, v11);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      67LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)(unsigned int)v12);
  if ( v14 )
    std::_Deallocate<16,0>(
      (void *)v14,
      (const struct std::nothrow_t *)(((unsigned __int64)v16 - v14) & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_16:
  Microsoft::Diagnostics::SnapshotManager::ResetThreadPoolTimer(this);
  std::vector<std::wstring>::_Tidy(&v18);
  std::vector<unsigned int>::_Tidy((__int64)&v21);
  if ( v24 )
  {
    v13 = _Mtx_unlock(v23);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
}
