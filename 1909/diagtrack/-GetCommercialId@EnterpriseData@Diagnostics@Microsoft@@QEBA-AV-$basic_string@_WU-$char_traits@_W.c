/*
 * XREFs of ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C66E0
 * Callers:
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180014624 (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180060C88 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180233450 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B9634 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::GetCommercialId(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _BYTE v6[32]; // [rsp+38h] [rbp-30h] BYREF

  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1, a2);
  if ( !*(_QWORD *)(a2 + 16) )
  {
    v4 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 312, (__int64)v6);
    std::wstring::operator=((_OWORD *)a2, v4);
    std::wstring::_Tidy_deallocate((__int64)v6);
  }
  return a2;
}
