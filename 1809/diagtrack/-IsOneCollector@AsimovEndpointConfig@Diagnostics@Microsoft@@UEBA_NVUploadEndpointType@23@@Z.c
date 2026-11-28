/*
 * XREFs of ?IsOneCollector@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z @ 0x180016950
 * Callers:
 *     <none>
 * Callees:
 *     ?DefaultShouldUploadToOneCollector@Diagnostics@Microsoft@@YA_NXZ @ 0x1800164E8 (-DefaultShouldUploadToOneCollector@Diagnostics@Microsoft@@YA_NXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180040CA4 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::IsOneCollector(__int64 a1, unsigned __int8 a2)
{
  Microsoft::Diagnostics *v4; // rcx
  __int64 v5; // rdx
  char ShouldUploadToOneCollector; // bl
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v8, a1 + 8);
  v5 = *(_QWORD *)(a1 + 152);
  if ( v5 )
    ShouldUploadToOneCollector = *(_BYTE *)(v5 + 72LL * a2 + 64);
  else
    ShouldUploadToOneCollector = Microsoft::Diagnostics::DefaultShouldUploadToOneCollector(v4);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v8);
  return ShouldUploadToOneCollector;
}
