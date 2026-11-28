/*
 * XREFs of ?NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXVHangingOperationBucket@EnumDetails@23@@Z @ 0x1800A9974
 * Callers:
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x18007F0FC (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAAAEAKAEBK@Z @ 0x180024668 (--A-$map@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@@std@@QEAAAEAKAEBK@Z.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x180034824 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x1800381B4 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800A94CC (-GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionBegin(struct _GUID *a1, unsigned __int16 a2)
{
  int v3; // ebx
  int ServiceProcessId; // eax
  int v5; // [rsp+20h] [rbp-58h] BYREF
  DWORD CurrentThreadId; // [rsp+24h] [rbp-54h] BYREF
  _Mtx_t v7; // [rsp+28h] [rbp-50h] BYREF
  char v8; // [rsp+30h] [rbp-48h]
  __int64 v9; // [rsp+38h] [rbp-40h]
  WCHAR ServiceName[16]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9 = -2LL;
  v5 = 0;
  if ( !a2 )
  {
    if ( !a1[11].Data4[1] )
      return;
    v3 = 4;
    goto LABEL_8;
  }
  if ( a1[11].Data4[0] )
  {
    std::wstring::wstring((char *)ServiceName, *((_WORD **)&off_1801FE140 + a2));
    ServiceProcessId = Microsoft::Diagnostics::Utils::Os::GetServiceProcessId(ServiceName, &v5);
    if ( ServiceProcessId < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        401LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        (const char *)(unsigned int)ServiceProcessId);
    std::wstring::_Tidy_deallocate((__int64)ServiceName);
    v3 = v5;
    if ( v5 )
    {
LABEL_8:
      CurrentThreadId = GetCurrentThreadId();
      std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)&v7, (std::timed_mutex *)a1[37].Data4);
      *(_DWORD *)std::map<unsigned long,unsigned long>::operator[](a1 + 48, (__int64)&CurrentThreadId) = v3;
      if ( v8 )
        std::timed_mutex::unlock((char *)v7);
    }
  }
}
