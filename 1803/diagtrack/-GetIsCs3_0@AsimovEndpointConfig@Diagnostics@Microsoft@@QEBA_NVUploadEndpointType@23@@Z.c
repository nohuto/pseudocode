/*
 * XREFs of ?GetIsCs3_0@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA_NVUploadEndpointType@23@@Z @ 0x18005AED8
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180058F84 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VBandwidthMonitor@Diagnostics@Mic.c)
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18005FB40 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadQueue.c)
 * Callees:
 *     ?DefaultCsVerIs3_0@Diagnostics@Microsoft@@YA_NXZ @ 0x18000E038 (-DefaultCsVerIs3_0@Diagnostics@Microsoft@@YA_NXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18002DBB8 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetIsCs3_0(__int64 a1, unsigned __int8 a2)
{
  Microsoft::Diagnostics *v4; // rcx
  __int64 v5; // rdx
  char v6; // bl
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v8,
    (struct _Mtx_internal_imp_t *)a1);
  v5 = *(_QWORD *)(a1 + 336);
  if ( v5 )
    v6 = *(_BYTE *)(v5 + 72LL * a2 + 64);
  else
    v6 = Microsoft::Diagnostics::DefaultCsVerIs3_0(v4);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  return v6;
}
