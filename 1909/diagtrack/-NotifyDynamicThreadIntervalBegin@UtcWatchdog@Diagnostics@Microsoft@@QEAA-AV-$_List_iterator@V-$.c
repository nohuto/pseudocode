/*
 * XREFs of ?NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@KVExternalHangBucket@EnumDetails@23@@Z @ 0x1800BC6E4
 * Callers:
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180032994 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ??A?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAAAEAUThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEBK@Z @ 0x180032A84 (--A-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$.c)
 *     ?begin@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@XZ @ 0x180037124 (-begin@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutS.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x1800375A4 (-end@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x180038200 (-find@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-.c)
 *     ?push_front@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x180038574 (-push_front@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTim.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180046218 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180050E88 (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ?ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z @ 0x1800AE3B8 (-ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z.c)
 *     ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800BC28C (-GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::MiniSlot *__fastcall Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalBegin(
        __int64 a1,
        Microsoft::Diagnostics::MiniSlot *a2,
        unsigned int a3,
        unsigned __int8 a4)
{
  int v7; // edi
  int ServiceProcessId; // eax
  const char *v9; // r9
  const unsigned __int64 *v10; // r8
  const unsigned __int64 *v11; // r8
  struct _GUID *v12; // rsi
  _QWORD *v13; // rbx
  const unsigned __int64 *v14; // r8
  Microsoft::Diagnostics::MiniSlot *v15; // rax
  const char *v16; // r9
  int v18[2]; // [rsp+28h] [rbp-E0h] BYREF
  _Mtx_t v19; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+38h] [rbp-D0h]
  __int64 v21; // [rsp+40h] [rbp-C8h]
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v25[1232]; // [rsp+68h] [rbp-A0h] BYREF
  int v26; // [rsp+538h] [rbp+430h]
  __int64 v27; // [rsp+540h] [rbp+438h]
  __int64 v28; // [rsp+548h] [rbp+440h]
  __int64 v29; // [rsp+550h] [rbp+448h]
  _QWORD v30[10]; // [rsp+558h] [rbp+450h]
  wil::details::in1diag3 *retaddr; // [rsp+5E0h] [rbp+4D8h]

  v21 = -2LL;
  v30[0] = &pwsz;
  v30[1] = 0LL;
  v30[2] = &pwsz;
  v30[3] = 0LL;
  v30[4] = L"UserManager";
  v30[5] = 11LL;
  v30[6] = L"netprofm";
  v30[7] = 8LL;
  v30[8] = L"nsi";
  v30[9] = 3LL;
  v7 = 0;
  v18[0] = 0;
  if ( a4 == 1 )
  {
    if ( *(_BYTE *)(a1 + 185) )
    {
      v7 = 4;
      goto LABEL_9;
    }
  }
  else
  {
    if ( !a4 )
      goto LABEL_9;
    if ( *(_BYTE *)(a1 + 184) )
    {
      v24 = *(_OWORD *)&v30[2 * a4];
      ServiceProcessId = Microsoft::Diagnostics::Utils::Os::GetServiceProcessId((const void **)&v24, v18);
      if ( ServiceProcessId < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          356LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
          (const char *)(unsigned int)ServiceProcessId);
    }
  }
  v7 = v18[0];
LABEL_9:
  v19 = (_Mtx_t)(a1 + 408);
  LOBYTE(v20) = 0;
  if ( !Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>((__int64)&v19, 10000LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      361LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      v9);
    __debugbreak();
  }
  memset_0(v25, 0, sizeof(v25));
  v26 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::push_front((__int64 **)(a1 + 568), v25, v10);
  std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::begin((const struct _GUID *)(a1 + 568), a2, v11);
  Microsoft::Diagnostics::UtcWatchdog::ResetThreadTimeoutSpec(
    (struct Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec *)(*(_QWORD *)a2 + 16LL),
    a3);
  if ( v7 )
  {
    v12 = (struct _GUID *)(a1 + 584);
    v13 = std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::find(
            v12,
            &v22,
            *(_QWORD *)a2 + 1248LL);
    v15 = std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::end(
            v12,
            (Microsoft::Diagnostics::MiniSlot *)&v23,
            v14);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator==(
           v13,
           v15) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        370LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v16);
      __debugbreak();
    }
    *(_DWORD *)std::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>::operator[](
                 v12,
                 *(_QWORD *)a2 + 1248LL) = v7;
  }
  if ( (_BYTE)v20 )
    std::timed_mutex::unlock((char *)v19);
  return a2;
}
