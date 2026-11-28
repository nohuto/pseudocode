/*
 * XREFs of ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800EC8EC
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800EF038 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x1800E75A8 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18017F65C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ?SetSessionForwarderState@SevilleTenant@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x180181A30 (-SetSessionForwarderState@SevilleTenant@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarde.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801B79D8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1801B79D8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::SwitchoverNewSevilleForwardersToActive(__int64 a1, __int64 a2)
{
  _QWORD *EtwForwarderPointers; // rbx
  _QWORD *v5; // rax
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  void *v9[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  void *v11[4]; // [rsp+40h] [rbp-28h] BYREF
  struct Microsoft::Diagnostics::Tenant *v12; // [rsp+70h] [rbp+8h] BYREF

  v12 = 0LL;
  if ( Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_1802D68B8, L"P-WDATP", &v12) >= 0 )
  {
    EtwForwarderPointers = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v11, (_QWORD **)(a1 + 232));
    v5 = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v9, (_QWORD **)a2);
    Microsoft::Diagnostics::SevilleTenant::SetSessionForwarderState(v12, v5, EtwForwarderPointers);
    if ( v9[0] )
    {
      std::_Deallocate((char *)v9[0], (signed __int64)(v10 - (unsigned __int64)v9[0]) >> 3, 8uLL);
      *(_OWORD *)v9 = 0LL;
      v10 = 0LL;
    }
    if ( v11[0] )
      std::_Deallocate((char *)v11[0], ((char *)v11[2] - (char *)v11[0]) >> 3, 8uLL);
  }
  v6 = (__int64 *)(a1 + 232);
  if ( a1 + 232 != a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::clear(a1 + 232);
    v7 = *v6;
    *v6 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v7;
    v8 = *(_QWORD *)(a1 + 240);
    *(_QWORD *)(a1 + 240) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = v8;
  }
}
