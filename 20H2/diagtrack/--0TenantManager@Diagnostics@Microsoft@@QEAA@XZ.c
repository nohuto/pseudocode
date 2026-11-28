/*
 * XREFs of ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023C2C4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017EBD4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801432B0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ??$emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18023C218 (--$emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$unique_ptr@VTenant@Diagnostics.c)
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023CE3C (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023DEDC (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023ECD0 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::TenantManager *__fastcall Microsoft::Diagnostics::TenantManager::TenantManager(
        Microsoft::Diagnostics::TenantManager *this)
{
  _QWORD *v2; // rax
  void (__fastcall ***v3)(_QWORD, __int64); // rbx
  __m128i *v4; // rax
  void (__fastcall ***v5)(_QWORD, __int64); // rbx
  __m128i *v6; // rax
  Microsoft::Diagnostics::SevilleTenant *v7; // rbx
  __m128i *v8; // rax
  void (__fastcall ***v10[2])(_QWORD, __int64); // [rsp+20h] [rbp-20h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::Diagnostics::SevilleTenant *v12; // [rsp+68h] [rbp+28h] BYREF
  void (__fastcall ***v13)(_QWORD, __int64); // [rsp+70h] [rbp+30h] BYREF
  void (__fastcall ***v14)(_QWORD, __int64); // [rsp+78h] [rbp+38h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)this = v2;
  v12 = (Microsoft::Diagnostics::SevilleTenant *)operator new(0x330uLL);
  v3 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::SevilleTenant::SevilleTenant(v12);
  v12 = 0LL;
  v14 = v3;
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v12);
  v4 = (__m128i *)((__int64 (__fastcall *)(_QWORD, _QWORD))(*v3)[3])(v3, v10);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::emplace<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(
    (__int64 *)this,
    (__int64)v11,
    v4,
    (__int64 *)&v14);
  v12 = (Microsoft::Diagnostics::SevilleTenant *)operator new(0x270uLL);
  v5 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::AriaTenant::AriaTenant(v12);
  v12 = 0LL;
  v13 = v5;
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v12);
  v6 = (__m128i *)((__int64 (__fastcall *)(_QWORD, _BYTE *))(*v5)[3])(v5, v11);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::emplace<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(
    (__int64 *)this,
    (__int64)v10,
    v6,
    (__int64 *)&v13);
  v12 = (Microsoft::Diagnostics::SevilleTenant *)operator new(0x2F8uLL);
  v7 = (Microsoft::Diagnostics::SevilleTenant *)Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant(v12);
  v10[0] = 0LL;
  v12 = v7;
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(v10);
  v8 = (__m128i *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, _BYTE *))(*(_QWORD *)v7 + 24LL))(
                    v7,
                    v11);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::emplace<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(
    (__int64 *)this,
    (__int64)v10,
    v8,
    (__int64 *)&v12);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v12);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v13);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v14);
  return this;
}
