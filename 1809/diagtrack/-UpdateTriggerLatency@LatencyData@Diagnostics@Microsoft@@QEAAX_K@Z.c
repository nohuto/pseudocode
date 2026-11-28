/*
 * XREFs of ?UpdateTriggerLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801F964C
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800542C4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LatencyData::UpdateTriggerLatency(
        Microsoft::Diagnostics::LatencyData *this,
        __int64 a2)
{
  double v4; // xmm6_8
  __int64 v5; // rax
  double v6; // xmm0_8
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-30h] BYREF
  char v9; // [rsp+30h] [rbp-28h]
  LARGE_INTEGER v10; // [rsp+60h] [rbp+8h] BYREF

  QueryPerformanceCounter(&v10);
  v4 = (double)(v10.LowPart - (int)a2);
  if ( v10.QuadPart - a2 < 0 )
    v4 = v4 + 1.844674407370955e19;
  v5 = 60LL * *(_QWORD *)this;
  v6 = (double)(int)v5;
  if ( v5 < 0 )
    v6 = v6 + 1.844674407370955e19;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
  ++*((_QWORD *)this + 13);
  *((double *)this + 15) = v4 / v6 + *((double *)this + 15);
  if ( v9 )
  {
    v7 = _Mtx_unlock(v8);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}
