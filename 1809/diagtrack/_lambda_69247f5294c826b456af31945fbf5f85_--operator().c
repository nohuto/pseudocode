/*
 * XREFs of _lambda_69247f5294c826b456af31945fbf5f85_::operator() @ 0x180214A04
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_69247f5294c826b456af31945fbf5f85__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1802164A0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_69247f5294c826b456af31945fbf5f85__0__ea_1802164A0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180099E38 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800BD4B0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800BD4B0.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802153F4 (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x180215560 (-GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettin.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_69247f5294c826b456af31945fbf5f85_::operator()(struct _Mtx_internal_imp_t **a1)
{
  int v2; // ebx
  int v3; // esi
  char v4; // r14
  char result; // al
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  struct _Mtx_internal_imp_t *v9; // rbx
  int v10; // eax
  __int64 *v11; // rax
  char v12; // [rsp+38h] [rbp-79h] BYREF
  __int64 v13; // [rsp+40h] [rbp-71h] BYREF
  _Mtx_t v14; // [rsp+48h] [rbp-69h] BYREF
  char v15; // [rsp+50h] [rbp-61h]
  __int128 v16; // [rsp+58h] [rbp-59h]
  __int64 v17; // [rsp+68h] [rbp-49h]
  __int128 v18; // [rsp+70h] [rbp-41h]
  __int128 v19; // [rsp+88h] [rbp-29h] BYREF
  __int64 v20[4]; // [rsp+98h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+B8h] [rbp+7h] BYREF
  char *v22; // [rsp+D8h] [rbp+27h]
  int v23; // [rsp+E0h] [rbp+2Fh]
  int v24; // [rsp+E4h] [rbp+33h]

  v17 = -2LL;
  v12 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel() == 1;
  v2 = *((_DWORD *)xmmword_180345010 + 50);
  v3 = 2;
  v4 = 0;
  result = *((_BYTE *)*a1 + 128) != 0;
  if ( v12 != result )
  {
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(xmmword_180345010, (__int64)v20, v2);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
    {
      v22 = &v12;
      v23 = 1;
      v24 = 0;
      TlgWrite(v6, &unk_1802BBAF7, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v2 != -1 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v14, *a1);
      v9 = *a1;
      std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
        (__int64 *)*a1 + 10,
        &v13,
        v20);
      if ( v13 != *((_QWORD *)v9 + 10) )
      {
        v18 = *(_OWORD *)(v13 + 64);
        v4 = 1;
        v3 = v18;
      }
      if ( v15 )
      {
        v10 = _Mtx_unlock(v14);
        if ( v10 )
          std::_Throw_C_error(v10);
      }
    }
    *((_BYTE *)*a1 + 128) = v12;
    if ( v4 && v3 == 2 )
    {
      v11 = v20;
      if ( v20[3] >= 8uLL )
        v11 = (__int64 *)v20[0];
      *(_QWORD *)&v16 = v11;
      *((_QWORD *)&v16 + 1) = v20[2];
      v19 = v16;
      Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(&v19);
    }
    return std::wstring::_Tidy_deallocate((__int64)v20);
  }
  return result;
}
