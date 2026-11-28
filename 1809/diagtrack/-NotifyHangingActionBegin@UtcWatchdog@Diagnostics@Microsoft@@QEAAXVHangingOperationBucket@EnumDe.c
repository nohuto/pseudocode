/*
 * XREFs of ?NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXVHangingOperationBucket@EnumDetails@23@@Z @ 0x1800C8D5C
 * Callers:
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAAAEAKAEBK@Z @ 0x1800327AC (--A-$map@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@@std@@QEAAAEAKAEBK@Z.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180045BF4 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x18006AFEC (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800C86E0 (-GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionBegin(struct _GUID *a1, unsigned __int16 a2)
{
  int v3; // ebx
  int ServiceProcessId; // eax
  int v5; // [rsp+28h] [rbp-29h] BYREF
  DWORD CurrentThreadId; // [rsp+2Ch] [rbp-25h] BYREF
  _Mtx_t v7; // [rsp+30h] [rbp-21h] BYREF
  char v8; // [rsp+38h] [rbp-19h]
  __int64 v9; // [rsp+40h] [rbp-11h]
  __m128i v10; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v11[8]; // [rsp+58h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v9 = -2LL;
  v11[0] = &pwsz;
  v11[1] = 0LL;
  v11[2] = L"UserManager";
  v11[3] = 11LL;
  v11[4] = L"netprofm";
  v11[5] = 8LL;
  v11[6] = L"nsi";
  v11[7] = 3LL;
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
    v10 = *(__m128i *)&v11[2 * a2];
    ServiceProcessId = Microsoft::Diagnostics::Utils::Os::GetServiceProcessId(&v10, &v5);
    if ( ServiceProcessId < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        408LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        (const char *)(unsigned int)ServiceProcessId);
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
