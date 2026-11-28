/*
 * XREFs of ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x18026B448
 * Callers:
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x18022FC50 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180020E74 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800E8BE8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180142DB0 (-UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ??0?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x1801D6544 (--0-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$?0PEBEX@?$vector@_KV?$allocator@_K@std@@@std@@QEAA@PEBE0AEBV?$allocator@_K@1@@Z @ 0x18026B398 (--$-0PEBEX@-$vector@_KV-$allocator@_K@std@@@std@@QEAA@PEBE0AEBV-$allocator@_K@1@@Z.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::TriggerBufferMonitor *__fastcall Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2,
        struct Microsoft::Diagnostics::TriggerBuffer *a3)
{
  __int64 *v6; // rsi
  char *v7; // rdi
  char *v8; // rbx
  __int64 *v9; // rbx
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  char *v12; // [rsp+30h] [rbp-28h]

  std::recursive_mutex::recursive_mutex(this);
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>((_QWORD *)this + 10);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  v6 = (__int64 *)((char *)this + 128);
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 76) = 1;
  *((_QWORD *)this + 20) = a2;
  *((_QWORD *)this + 21) = a3;
  v7 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(7uLL);
  *(_QWORD *)&v11 = v7;
  v8 = v7 + 7;
  v12 = v7 + 7;
  memmove_0(v7, Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds, 7uLL);
  *((_QWORD *)&v11 + 1) = v7 + 7;
  if ( (__int128 *)((char *)this + 104) != &v11 )
  {
    std::vector<unsigned char>::_Tidy((__int64)this + 104);
    *((_QWORD *)this + 13) = v7;
    *((_QWORD *)this + 14) = v8;
    *((_QWORD *)this + 15) = v8;
    v11 = 0LL;
    v12 = 0LL;
  }
  std::vector<unsigned char>::_Tidy((__int64)&v11);
  v9 = std::vector<unsigned __int64>::vector<unsigned __int64>(
         (__int64 *)&v11,
         Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds,
         byte_18031695B);
  if ( v6 != v9 )
  {
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)this + 16);
    *v6 = *v9;
    *((_QWORD *)this + 17) = v9[1];
    *((_QWORD *)this + 18) = v9[2];
    *v9 = 0LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
  }
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)&v11);
  Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(this, -1);
  return this;
}
