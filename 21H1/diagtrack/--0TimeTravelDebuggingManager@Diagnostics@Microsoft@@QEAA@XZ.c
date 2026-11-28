/*
 * XREFs of ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802182E8
 * Callers:
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F0624 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18010A17C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180162E04 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18018C1B8 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=5
char *__fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager(char *pv)
{
  _TP_TIMER **v2; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v4; // r9
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  _TP_TIMER *v9; // rax
  const char *v10; // r9
  __m128i v12; // [rsp+20h] [rbp-60h] BYREF
  _FILETIME pftDueTime; // [rsp+30h] [rbp-50h] BYREF
  char *v14; // [rsp+38h] [rbp-48h]
  __m128i v15; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v16[3]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v14 = pv;
  *(_QWORD *)pv = 0LL;
  v2 = (_TP_TIMER **)(pv + 8);
  *((_QWORD *)pv + 1) = 0LL;
  pv[16] = 0;
  *(GUID *)(pv + 24) = GUID_NULL;
  *((_DWORD *)pv + 10) = 0;
  *((_QWORD *)pv + 8) = 0LL;
  *((_QWORD *)pv + 9) = 7LL;
  *((_WORD *)pv + 24) = 0;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 80));
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TimeTravelDebuggingManager,&private: void Microsoft::Diagnostics::TimeTravelDebuggingManager::ActionTimerExpired(void)>,
                      pv,
                      0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x10,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      v4);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv,
    ThreadpoolTimer);
  std::wstring::wstring(v16, (__m128i *)&off_1802DA7C0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v16, 1);
  v5 = v16;
  if ( v17 >= 8 )
    v5 = (_QWORD *)v16[0];
  v12.m128i_i64[0] = (__int64)v5;
  v12.m128i_i64[1] = v16[2];
  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v12);
  v15 = 0LL;
  v6 = v16;
  if ( v17 >= 8 )
    v6 = (_QWORD *)v16[0];
  v12.m128i_i64[0] = (__int64)v6;
  v7 = -1LL;
  do
    ++v7;
  while ( *((_WORD *)v6 + v7) );
  v12.m128i_i64[1] = v7;
  v8 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v12, 0, &v15);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      (const char *)(unsigned int)v8);
  pftDueTime = (_FILETIME)-72000000000LL;
  v9 = CreateThreadpoolTimer(
         (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TimeTravelDebuggingManager,&private: void Microsoft::Diagnostics::TimeTravelDebuggingManager::DeleteRecordingOutputFolders(void)>,
         pv,
         0LL);
  if ( !v9 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      v10);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v2,
    v9);
  SetThreadpoolTimer(*v2, &pftDueTime, 0x6DDD00u, 0x3E8u);
  std::wstring::_Tidy_deallocate((__int64)v16);
  return pv;
}
