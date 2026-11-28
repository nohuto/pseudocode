/*
 * XREFs of ?UpdateThresholdIndex@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802460F8
 * Callers:
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801C8E74 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::UpdateThresholdIndex(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        unsigned int a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]

  v2 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v8, this);
  v4 = *((_QWORD *)this + 16);
  v5 = *((unsigned __int16 *)this + 76);
  if ( v5 < ((*((_QWORD *)this + 17) - v4) >> 3) - 1 )
  {
    do
    {
      if ( *(_QWORD *)(v4 + 8LL * (unsigned __int16)v5) >= v2 )
        break;
      v6 = (unsigned __int16)(v5 + 1);
      *((_WORD *)this + 76) = v6;
      v4 = *((_QWORD *)this + 16);
      LOWORD(v5) = v5 + 1;
    }
    while ( v6 < ((*((_QWORD *)this + 17) - v4) >> 3) - 1 );
  }
  if ( v9 )
  {
    v7 = _Mtx_unlock(v8);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}
