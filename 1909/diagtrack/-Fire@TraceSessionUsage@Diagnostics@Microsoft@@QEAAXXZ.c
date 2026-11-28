/*
 * XREFs of ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022D524
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180204494 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x1801D807C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@__ea_1801D807C.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180207F28 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_180207F28.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x18022D710 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18022DD30 (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TraceSessionUsage::Fire(Microsoft::Diagnostics::TraceSessionUsage *this)
{
  unsigned __int64 v2; // r14
  _FILETIME v3; // rsi
  unsigned int v4; // ecx
  char v5; // bl
  __int64 v6; // rcx
  __int64 *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const char *v13; // r9
  _OWORD v14[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+8h] BYREF

  SystemTimeAsFileTime = 0LL;
  QueryUnbiasedInterruptTime((PULONGLONG)&SystemTimeAsFileTime);
  v2 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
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
    v14[0] = 0LL;
    *(_QWORD *)&v14[0] = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::DomainDistributionMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>,0>>::_Buyheadnode();
    if ( (int)Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails(v6, v14) < 0 )
      goto LABEL_16;
    if ( v5 )
    {
      if ( (int)Microsoft::Diagnostics::TraceSessionUsage::LogSynthetic(
                  this,
                  v14,
                  *(_QWORD *)this,
                  (v2 - *((_QWORD *)this + 1)) / 0xEA60,
                  -2LL) < 0 )
      {
LABEL_16:
        std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::clear(v14);
        std::_Deallocate<16,0>(*(void **)&v14[0], 0x68uLL);
        return;
      }
      *((_QWORD *)this + 1) = v2;
      *(_FILETIME *)this = v3;
      v10 = (__int64 *)((char *)this + 24);
      if ( (_OWORD *)((char *)this + 24) != v14 )
      {
        std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::clear((_QWORD *)this + 3);
        v11 = *v10;
        *v10 = *(_QWORD *)&v14[0];
        *(_QWORD *)&v14[0] = v11;
        v12 = *((_QWORD *)this + 4);
        *((_QWORD *)this + 4) = *((_QWORD *)&v14[0] + 1);
        *((_QWORD *)&v14[0] + 1) = v12;
      }
    }
    else
    {
      *((_QWORD *)this + 1) = v2;
      *(_FILETIME *)this = v3;
      v7 = (__int64 *)((char *)this + 24);
      if ( (_OWORD *)((char *)this + 24) != v14 )
      {
        std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::clear((_QWORD *)this + 3);
        v8 = *v7;
        *v7 = *(_QWORD *)&v14[0];
        *(_QWORD *)&v14[0] = v8;
        v9 = *((_QWORD *)this + 4);
        *((_QWORD *)this + 4) = *((_QWORD *)&v14[0] + 1);
        *((_QWORD *)&v14[0] + 1) = v9;
      }
    }
    ++*((_DWORD *)this + 4);
    goto LABEL_16;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x34,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
      v13);
  }
}
