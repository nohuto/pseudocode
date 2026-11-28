/*
 * XREFs of ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180241FFC
 * Callers:
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801C9024 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x180240F6C (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x1801318AC (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        int a2)
{
  unsigned __int8 *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rbp
  unsigned int v7; // edx
  int v8; // eax
  _Mtx_t v9; // [rsp+28h] [rbp-30h] BYREF
  char v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v9, this);
  *((_DWORD *)this + 24) = a2;
  *((_QWORD *)this + 17) = *((_QWORD *)this + 16);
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
      v11 = v7;
      std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>((__int64)this + 128, &v11);
      ++v4;
      ++v5;
    }
    while ( v5 != v6 );
  }
  if ( v10 )
  {
    v8 = _Mtx_unlock(v9);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
