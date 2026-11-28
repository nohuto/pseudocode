/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800F5B74
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180073410 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@deta.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800F5774 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@deta.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180045580 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     FreeEnvironmentStringsW @ 0x180070A20 (FreeEnvironmentStringsW.c)
 */

bool __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  char *v4; // rax
  char *v5; // rsi
  rsize_t v6; // r14
  WCHAR *v7; // rcx

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this >= a2 )
  {
LABEL_6:
    LOBYTE(v4) = 1;
    return (char)v4;
  }
  v3 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  v4 = (char *)wil::details::ProcessHeapAlloc(this, v3);
  v5 = v4;
  if ( v4 )
  {
    v6 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v4, v3, *(const void *const *)this, v6);
    v7 = (WCHAR *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v5;
    if ( v7 )
      FreeEnvironmentStringsW(v7);
    *(_QWORD *)this = v5;
    *((_QWORD *)this + 1) = &v5[v6];
    *((_QWORD *)this + 2) = &v5[v3];
    goto LABEL_6;
  }
  return (char)v4;
}
