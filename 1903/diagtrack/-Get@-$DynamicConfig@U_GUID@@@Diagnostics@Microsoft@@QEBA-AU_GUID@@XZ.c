/*
 * XREFs of ?Get@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800B2114
 * Callers:
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BAA64 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C2D48 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetValueByInitType@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAU_GUID@@@Z @ 0x1800B2618 (-GetValueByInitType@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrde.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::Get(__int64 a1, _QWORD *a2)
{
  const char *v4; // r9
  unsigned __int16 *i; // rbx
  __int64 v6; // rdx
  int v7; // eax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  for ( i = (unsigned __int16 *)(a1 + 88); i != (unsigned __int16 *)(a1 + 94); ++i )
  {
    v6 = *i;
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<_GUID>::GetValueByInitType(a1, v6, a2) )
      goto LABEL_6;
  }
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    343LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
    v4);
LABEL_6:
  if ( v10 )
  {
    v7 = _Mtx_unlock(v9);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  return a2;
}
