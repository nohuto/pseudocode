/*
 * XREFs of ?IsOneCollector@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z @ 0x1800E5510
 * Callers:
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800E5090 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::IsOneCollector(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rbx
  std::_Mutex_base *v4; // rsi
  __int64 v5; // rdx
  char v7; // bl
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]

  v2 = a2;
  v4 = (std::_Mutex_base *)(a1 + 8);
  v8 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v9 = 1;
  v5 = *(_QWORD *)(a1 + 152);
  if ( v5 )
  {
    v7 = *(_BYTE *)(v5 + 72 * v2 + 64);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v8);
    return v7;
  }
  else
  {
    std::_Mutex_base::unlock(v4);
    return 1;
  }
}
