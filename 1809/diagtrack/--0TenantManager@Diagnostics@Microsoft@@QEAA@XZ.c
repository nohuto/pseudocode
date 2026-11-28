/*
 * XREFs of ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D4980
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x18004FA00 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$shared_ptr@VHttpSession@Diagnostics@Microsof.c)
 *     ??$emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801D4938 (--$emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$unique_ptr@VTenant@Diagnostics.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D6148 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D73F4 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::TenantManager *__fastcall Microsoft::Diagnostics::TenantManager::TenantManager(
        Microsoft::Diagnostics::TenantManager *this)
{
  __m128i *v2; // rax
  __m128i *v3; // rax
  _BYTE v5[16]; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::Diagnostics::SevilleTenant *v7; // [rsp+68h] [rbp+18h] BYREF
  __int64 v8; // [rsp+70h] [rbp+20h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_comp_alloc<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::_Buyheadnode();
  v7 = (Microsoft::Diagnostics::SevilleTenant *)operator new(0x2F8uLL);
  v8 = Microsoft::Diagnostics::SevilleTenant::SevilleTenant(v7);
  v2 = (__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v5);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::emplace<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(
    (__int64 *)this,
    (__int64)v6,
    v2,
    &v8);
  v7 = (Microsoft::Diagnostics::SevilleTenant *)operator new(0x238uLL);
  v7 = (Microsoft::Diagnostics::SevilleTenant *)Microsoft::Diagnostics::AriaTenant::AriaTenant(v7);
  v3 = (__m128i *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, _BYTE *))(*(_QWORD *)v7 + 24LL))(
                    v7,
                    v6);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::emplace<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(
    (__int64 *)this,
    (__int64)v5,
    v3,
    (__int64 *)&v7);
  if ( v7 )
    (**(void (__fastcall ***)(Microsoft::Diagnostics::SevilleTenant *, __int64))v7)(v7, 1LL);
  if ( v8 )
    (**(void (__fastcall ***)(__int64, __int64))v8)(v8, 1LL);
  return this;
}
