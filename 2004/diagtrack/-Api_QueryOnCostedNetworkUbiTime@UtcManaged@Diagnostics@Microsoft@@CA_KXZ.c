/*
 * XREFs of ?Api_QueryOnCostedNetworkUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ @ 0x1801DE1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180041A10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1801355D4 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 */

unsigned __int64 Microsoft::Diagnostics::UtcManaged::Api_QueryOnCostedNetworkUbiTime(void)
{
  __int64 v0; // rbx
  __int64 v1; // rdi
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  v0 = xmmword_180382AA0;
  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v3, (std::_Mutex_base *)xmmword_180382AA0);
  v1 = *(_QWORD *)(v0 + 88);
  if ( *(_BYTE *)(v0 + 112) && !*(_BYTE *)(v0 + 113) )
    v1 += Microsoft::Diagnostics::Utils::Time::QueryUbiTime() - *(_QWORD *)(v0 + 80);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
  return v1;
}
