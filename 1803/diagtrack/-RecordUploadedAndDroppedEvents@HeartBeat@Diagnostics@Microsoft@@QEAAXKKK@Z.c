/*
 * XREFs of ?RecordUploadedAndDroppedEvents@HeartBeat@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x18019C8EC
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KKKAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBUHttpResponse@23@AEAVHeartBeat@23@@Z @ 0x180063E24 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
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
  *(_DWORD *)xmmword_1802D68F8 += a2;
  *((_DWORD *)xmmword_1802D68F8 + 1) += a3;
  if ( v10 )
  {
    v8 = _Mtx_unlock(v9);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
