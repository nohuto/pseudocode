/*
 * XREFs of ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801C0B90
 * Callers:
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BEB60 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180082914 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800D0840 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800D0840.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AgentETWConsumer::ShouldProviderBeDisallowed(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  char v4; // bp
  __int64 v5; // r9
  bool v6; // di
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  _Mtx_t v11; // [rsp+30h] [rbp-88h] BYREF
  char v12; // [rsp+38h] [rbp-80h]
  __int64 v13; // [rsp+40h] [rbp-78h]
  __int64 v14; // [rsp+48h] [rbp-70h] BYREF
  double v15[4]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v16[32]; // [rsp+70h] [rbp-48h] BYREF

  v13 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1064));
  v4 = 1;
  LOBYTE(v5) = 1;
  Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings((__int64)this, (__int64)v15, (__int64)a2, v5, 1);
  v6 = v15[0] + *((double *)this + 149) > 100.0;
  v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 48LL))(a2);
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 80LL))(v7, v16);
  v8 = *std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
          (__int64 *)this + 145,
          &v14,
          (__int64)v16);
  if ( v6 || v8 != *((_QWORD *)this + 145) )
    v4 = 0;
  std::wstring::_Tidy_deallocate((__int64)v16);
  if ( v12 )
  {
    v9 = _Mtx_unlock(v11);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  return v4;
}
