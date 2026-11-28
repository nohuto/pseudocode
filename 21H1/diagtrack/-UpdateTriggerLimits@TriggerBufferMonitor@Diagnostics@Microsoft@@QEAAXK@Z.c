/*
 * XREFs of ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180142DB0
 * Callers:
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180142AF8 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x18026B448 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ?clear@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXXZ @ 0x1800142A4 (-clear@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x180134F94 (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        int a2)
{
  unsigned __int8 *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rbp
  unsigned int v7; // edx
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, this);
  *((_DWORD *)this + 24) = a2;
  std::vector<unsigned __int64>::clear((__int64 *)this + 16);
  v4 = (unsigned __int8 *)*((_QWORD *)this + 13);
  v5 = 0LL;
  v6 = *((_QWORD *)this + 14) - (_QWORD)v4;
  if ( (unsigned __int64)v4 > *((_QWORD *)this + 14) )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      if ( *((_DWORD *)this + 24) == -1 )
        v7 = -1;
      else
        v7 = *((_DWORD *)this + 24) * (unsigned int)*v4 / 0x64;
      v9 = v7;
      std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>((__int64 *)this + 16, &v9);
      ++v4;
      ++v5;
    }
    while ( v5 != v6 );
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
}
