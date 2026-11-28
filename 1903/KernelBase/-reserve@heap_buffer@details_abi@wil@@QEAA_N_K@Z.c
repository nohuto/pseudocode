/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800DB1B0
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AllowFullTrustUWP@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005D118 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AllowFullTrustUWP@@@wil@@CA-.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005D1E0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWi.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005FD44 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CA-.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x1800DB070 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@details@wil@@YAXPEATwil_details_FeaturePrope.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800EAE20 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CA-.c)
 * Callees:
 *     GetProcessHeap @ 0x18000C030 (GetProcessHeap.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800DAF20 (-MemoryFree@@YAXPEAX@Z.c)
 */

bool __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  char *v6; // rsi
  rsize_t v7; // r14
  void *v8; // rcx

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this >= a2 )
  {
LABEL_6:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  v3 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  ProcessHeap = GetProcessHeap();
  Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, v3);
  v6 = Heap;
  if ( Heap )
  {
    v7 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(Heap, v3, *(const void *const *)this, v7);
    v8 = (void *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v6;
    if ( v8 )
      MemoryFree(v8);
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 1) = &v6[v7];
    *((_QWORD *)this + 2) = &v6[v3];
    goto LABEL_6;
  }
  return (char)Heap;
}
