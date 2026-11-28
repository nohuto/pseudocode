/*
 * XREFs of ??$make_shared@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@XZ @ 0x18013BF64
 * Callers:
 *     ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18013C148 (-GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTr.c)
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18013E2FC (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KVTrac.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CacheTraceInfo const,>(_QWORD *a1)
{
  _QWORD *result; // rax
  char *v3; // [rsp+30h] [rbp+8h]

  v3 = (char *)operator new(0x48uLL);
  *((_DWORD *)v3 + 2) = 1;
  *((_DWORD *)v3 + 3) = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<Microsoft::Diagnostics::CacheTraceInfo const>::`vftable';
  *((_DWORD *)v3 + 4) = 0;
  v3[20] = 0;
  *((_QWORD *)v3 + 3) = 0LL;
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 5) = 0LL;
  *((_QWORD *)v3 + 6) = 0LL;
  *(GUID *)(v3 + 56) = GUID_NULL;
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 16;
  return result;
}
