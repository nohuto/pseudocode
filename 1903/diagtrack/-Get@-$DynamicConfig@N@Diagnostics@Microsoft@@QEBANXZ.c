/*
 * XREFs of ?Get@?$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ @ 0x1800B2050
 * Callers:
 *     ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801D62D0 (-DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x1801D7A00 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetValueByInitType@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAN@Z @ 0x1800B2548 (-GetValueByInitType@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 */

// Hidden C++ exception states: #wind=2
double __fastcall Microsoft::Diagnostics::DynamicConfig<double>::Get(__int64 a1)
{
  const char *v2; // r9
  unsigned __int16 *v3; // rbx
  int v4; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-30h] BYREF
  char v7; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  double v9; // [rsp+60h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v3 = (unsigned __int16 *)(a1 + 88);
  if ( a1 + 88 == a1 + 94 )
  {
LABEL_4:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      343LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v2);
  }
  else
  {
    while ( 1 )
    {
      v9 = 0.0;
      if ( (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<double>::GetValueByInitType(a1, *v3, &v9) )
        break;
      if ( ++v3 == (unsigned __int16 *)(a1 + 94) )
        goto LABEL_4;
    }
  }
  if ( v7 )
  {
    v4 = _Mtx_unlock(v6);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  return v9;
}
