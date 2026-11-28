/*
 * XREFs of ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DD94C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x18005E350 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$shared_ptr@VHttpSession@Diagnostics@Microsof.c)
 *     ??$emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801DD904 (--$emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$unique_ptr@VTenant@Diagnostics.c)
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF1C0 (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E01D8 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E1434 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=13
Microsoft::Diagnostics::TenantManager *__fastcall Microsoft::Diagnostics::TenantManager::TenantManager(
        Microsoft::Diagnostics::TenantManager *this)
{
  const void **v2; // rax
  const void **v3; // rax
  const void **v4; // rax
  _BYTE v6[16]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-20h] BYREF
  Microsoft::Diagnostics::DevHealthMonTenant *v8; // [rsp+78h] [rbp+20h] BYREF
  __int64 v9; // [rsp+80h] [rbp+28h] BYREF
  __int64 v10; // [rsp+88h] [rbp+30h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_comp_alloc<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::_Buyheadnode();
  v8 = (Microsoft::Diagnostics::DevHealthMonTenant *)operator new(0x330uLL);
  v10 = Microsoft::Diagnostics::SevilleTenant::SevilleTenant(v8);
  v2 = (const void **)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 24LL))(v10, v6);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::emplace<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(
    (__int64 *)this,
    (__int64)v7,
    v2,
    &v10);
  v8 = (Microsoft::Diagnostics::DevHealthMonTenant *)operator new(0x270uLL);
  v9 = Microsoft::Diagnostics::AriaTenant::AriaTenant(v8);
  v3 = (const void **)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 24LL))(v9, v7);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::emplace<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(
    (__int64 *)this,
    (__int64)v6,
    v3,
    &v9);
  v8 = (Microsoft::Diagnostics::DevHealthMonTenant *)operator new(0x2E8uLL);
  v8 = (Microsoft::Diagnostics::DevHealthMonTenant *)Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant(v8);
  v4 = (const void **)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::DevHealthMonTenant *, _BYTE *))(*(_QWORD *)v8 + 24LL))(
                        v8,
                        v7);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::emplace<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(
    (__int64 *)this,
    (__int64)v6,
    v4,
    (__int64 *)&v8);
  if ( v8 )
    (**(void (__fastcall ***)(Microsoft::Diagnostics::DevHealthMonTenant *, __int64))v8)(v8, 1LL);
  if ( v9 )
    (**(void (__fastcall ***)(__int64, __int64))v9)(v9, 1LL);
  if ( v10 )
    (**(void (__fastcall ***)(__int64, __int64))v10)(v10, 1LL);
  return this;
}
