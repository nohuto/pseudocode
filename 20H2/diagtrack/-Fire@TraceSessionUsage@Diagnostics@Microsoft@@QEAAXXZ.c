/*
 * XREFs of ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802686A4
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B79B8 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003D950 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800B3608 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18012C8E0 (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_stri.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x18024BE24 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$basic_string@DU-$ch.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18024C698 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UTra.c)
 *     ??4?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180268644 (--4-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UTraceSessionDetails@D.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSessionUsage::Fire(Microsoft::Diagnostics::TraceSessionUsage *this)
{
  ULONGLONG v2; // r14
  _FILETIME v3; // rsi
  unsigned int v4; // ecx
  char v5; // bl
  __int64 v6; // rcx
  const char *v7; // r9
  char *v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF

  v2 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime;
  v4 = *((_DWORD *)this + 4);
  if ( v4 )
  {
    if ( v4 % 0xD == 1 )
    {
      v5 = 1;
    }
    else
    {
      if ( v4 % 0xD )
      {
        *((_DWORD *)this + 4) = v4 + 1;
        return;
      }
      v5 = 2;
    }
  }
  else
  {
    v5 = 0;
  }
  try
  {
    std::map<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>>::map<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>>(v8);
    if ( (int)Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails(v6, (__int64)v8) >= 0
      && (!v5
       || (int)Microsoft::Diagnostics::TraceSessionUsage::LogSynthetic(
                 (__int64)this,
                 (__int64)v8,
                 *(_QWORD *)this,
                 (v2 - *((_QWORD *)this + 1)) / 0xEA60) >= 0) )
    {
      *((_QWORD *)this + 1) = v2;
      *(_FILETIME *)this = v3;
      std::map<std::wstring,Microsoft::Diagnostics::TraceSessionDetails>::operator=((__int64 *)this + 3, (__int64 *)v8);
      ++*((_DWORD *)this + 4);
    }
    std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>(v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x34,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
      v7);
  }
}
