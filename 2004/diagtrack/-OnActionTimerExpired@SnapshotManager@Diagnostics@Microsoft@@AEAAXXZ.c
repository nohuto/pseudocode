/*
 * XREFs of ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180218F10
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VSnapshotManager@Diagnostics@Microsoft@@$1?OnActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVSnapshotManager@23@@Z @ 0x180217870 (--$MethodToTpCallbackAdapterInternal@VSnapshotManager@Diagnostics@Microsoft@@$1-OnActionTimerExp.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180041A10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x1800795BC (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800ADC08 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800DCE30 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x18013B30C (-_Tidy@-$vector@KV-$allocator@K@std@@@std@@AEAAXXZ.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1801BB80C (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_2e76cb39260f923538e68a7936c037af___ @ 0x1802176B4 (Microsoft--Diagnostics--Utils--General--EraseIf_std--map_std--pair_unsigned_long_std--basic_stri.c)
 *     ??$make_vector_from_convertible_types@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@X@General@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180218598 (--$make_vector_from_convertible_types@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$bas.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x180218824 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180218AF8 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     ?ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180219114 (-ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired(
        Microsoft::Diagnostics::SnapshotManager *this)
{
  ULONGLONG v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // r9d
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  char *v17; // rbx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // r9d
  int v23; // eax
  __int128 v24; // [rsp+20h] [rbp-19h] BYREF
  _BYTE v25[16]; // [rsp+30h] [rbp-9h] BYREF
  char *v26; // [rsp+40h] [rbp+7h] BYREF
  char *v27; // [rsp+48h] [rbp+Fh]
  char **v28; // [rsp+50h] [rbp+17h]
  __int64 v29; // [rsp+58h] [rbp+1Fh] BYREF
  __int128 v30; // [rsp+60h] [rbp+27h]
  char *v31; // [rsp+70h] [rbp+37h] BYREF
  __int128 v32; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v25, this);
  v2 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( !*((_QWORD *)this + 11) )
    goto LABEL_16;
  v26 = (char *)v2;
  v27 = (char *)&v29;
  v28 = &v31;
  Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_2e76cb39260f923538e68a7936c037af___(
    (__int64 **)this + 10,
    (unsigned __int64 *)&v26);
  if ( v29 != (_QWORD)v30 )
  {
    v5 = gsl::narrow<__int64,unsigned __int64>(((__int64)v30 - v29) >> 2, v3, v4);
    v6 = v29;
    gsl::details::extent_type<-1>::extent_type<-1>((__int64 *)&v24, v5, v7);
    *((_QWORD *)&v24 + 1) = v6;
    if ( (__int64)v24 < 0 || !v6 && (_QWORD)v24 )
    {
      _o_terminate(v9, v8, v10);
      goto LABEL_18;
    }
    v24 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>((__int64 *)&v26, (__int64 *)&v24, v10);
    v13 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v11, (__int64 *)&v24, 0, v12);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
        (const char *)(unsigned int)v13);
  }
  if ( v31 == (char *)v32 )
    goto LABEL_16;
  Microsoft::Diagnostics::Utils::General::make_vector_from_convertible_types<std::wstring_view,std::wstring,void>(
    &v26,
    (__int64)&v31);
  v16 = gsl::narrow<__int64,unsigned __int64>((v27 - v26) >> 4, v14, v15);
  v17 = v26;
  gsl::details::extent_type<-1>::extent_type<-1>((__int64 *)&v24, v16, v18);
  if ( (__int64)v24 < 0 || !v17 && (_QWORD)v24 )
  {
LABEL_18:
    _o_terminate(v20, v19, v21);
    __debugbreak();
    JUMPOUT(0x18021910ELL);
  }
  *((_QWORD *)&v24 + 1) = v17;
  v23 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(v20, (__int64 *)&v24, 0, v22);
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x43,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)(unsigned int)v23);
  if ( v26 )
    std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)(((char *)v28 - v26) & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_16:
  Microsoft::Diagnostics::SnapshotManager::ResetThreadPoolTimer(this);
  std::vector<std::wstring>::_Tidy(&v31);
  std::vector<unsigned long>::_Tidy((__int64)&v29);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v25);
}
