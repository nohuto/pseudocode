/*
 * XREFs of ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C59C8
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180091E24 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D1C10 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180212054 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180219380 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18021A940 (-FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetValueByInitType@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C5E08 (-GetValueByInitType@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(__int64 a1, _OWORD *a2)
{
  __int64 v2; // r15
  const char *v5; // r9
  unsigned __int16 *v6; // rdi
  int v7; // eax
  _Mtx_t v9; // [rsp+20h] [rbp-40h] BYREF
  char v10; // [rsp+28h] [rbp-38h]
  __int64 v11; // [rsp+30h] [rbp-30h]
  __int128 v12; // [rsp+38h] [rbp-28h] BYREF
  __int128 v13; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v11 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v6 = (unsigned __int16 *)(a1 + 88);
  if ( a1 + 88 == a1 + 94 )
  {
LABEL_5:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      343LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v5);
  }
  else
  {
    v2 = 0LL;
    while ( 1 )
    {
      *(_QWORD *)&v13 = 0LL;
      *((_QWORD *)&v13 + 1) = 7LL;
      LOWORD(v12) = 0;
      if ( (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<std::wstring>::GetValueByInitType(a1, *v6, &v12) )
        break;
      std::wstring::_Tidy_deallocate((__int64)&v12);
      if ( ++v6 == (unsigned __int16 *)(a1 + 94) )
        goto LABEL_5;
    }
  }
  *a2 = v12;
  a2[1] = v13;
  *(_QWORD *)&v13 = v2;
  *((_QWORD *)&v13 + 1) = 7LL;
  LOWORD(v12) = v2;
  std::wstring::_Tidy_deallocate((__int64)&v12);
  if ( v10 != (_BYTE)v2 )
  {
    v7 = _Mtx_unlock(v9);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  return a2;
}
