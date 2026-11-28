/*
 * XREFs of ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018CE78
 * Callers:
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012C138 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800033F0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18008C8F4 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180091F88 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=6
char *__fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager(char *pv)
{
  _TP_TIMER **v2; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v4; // r9
  WCHAR *v5; // rax
  WCHAR *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  _TP_TIMER *v9; // rax
  const char *v10; // r9
  __m128i v12; // [rsp+28h] [rbp-19h] BYREF
  _FILETIME pftDueTime; // [rsp+38h] [rbp-9h] BYREF
  __int64 v14; // [rsp+40h] [rbp-1h]
  char *v15; // [rsp+48h] [rbp+7h]
  __m128i v16; // [rsp+58h] [rbp+17h] BYREF
  WCHAR v17[8]; // [rsp+68h] [rbp+27h] BYREF
  __m128i si128; // [rsp+78h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v14 = -2LL;
  v15 = pv;
  *(_QWORD *)pv = 0LL;
  v2 = (_TP_TIMER **)(pv + 8);
  *((_QWORD *)pv + 1) = 0LL;
  pv[16] = 0;
  *(GUID *)(pv + 24) = GUID_NULL;
  *((_DWORD *)pv + 10) = 0;
  *((_QWORD *)pv + 8) = 0LL;
  *((_QWORD *)pv + 9) = 7LL;
  *((_WORD *)pv + 24) = 0;
  _Mtx_init_in_situ((_Mtx_t)(pv + 80), 258);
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
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv,
    ThreadpoolTimer);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v17[0] = 0;
  std::wstring::assign((char *)v17, L"%DiagtrackStorageRoot%\\TimeTravelDebuggingStorage", 0x31uLL);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v17, 1);
  v5 = v17;
  if ( si128.m128i_i64[1] >= 8uLL )
    v5 = *(WCHAR **)v17;
  v12.m128i_i64[0] = (__int64)v5;
  v12.m128i_i64[1] = si128.m128i_i64[0];
  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int128 *)v12.m128i_i8);
  v16 = 0LL;
  v6 = v17;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = *(WCHAR **)v17;
  v12.m128i_i64[0] = (__int64)v6;
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  v12.m128i_i64[1] = v7;
  v8 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v12, 0, &v16);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      23LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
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
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v2,
    v9);
  SetThreadpoolTimer(*v2, &pftDueTime, 0x6DDD00u, 0x3E8u);
  std::wstring::_Tidy_deallocate((__int64)v17);
  return pv;
}
