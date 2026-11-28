/*
 * XREFs of ?RecordUploadedAndDroppedEvents@HeartBeat@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x1801F854C
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180079FB8 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartBeat::RecordUploadedAndDroppedEvents(
        Microsoft::Diagnostics::HeartBeat *this,
        int a2,
        int a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  int v8; // eax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]

  v4 = a4;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
  *((_DWORD *)this + 54) += a2;
  *((_DWORD *)this + 55) += a3;
  *((_QWORD *)this + 28) += v4;
  if ( a3 )
    ++*((_DWORD *)this + 48);
  **((_DWORD **)&xmmword_180345050 + 1) += a2;
  *(_DWORD *)(*((_QWORD *)&xmmword_180345050 + 1) + 4LL) += a3;
  if ( v10 )
  {
    v8 = _Mtx_unlock(v9);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
