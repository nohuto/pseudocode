/*
 * XREFs of _lambda_cbaf51ffa4085b2026e87a6b557aaa0a_::operator() @ 0x1801B9DD8
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_cbaf51ffa4085b2026e87a6b557aaa0a__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1801BB500 (wistd--_Func_impl_wistd--_Callable_obj__lambda_cbaf51ffa4085b2026e87a6b557aaa0a__0__ea_1801BB500.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800802DC (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180116DAC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA72C (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$cha.c)
 *     ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x1801BA838 (-GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettin.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_cbaf51ffa4085b2026e87a6b557aaa0a_::operator()(struct _Mtx_internal_imp_t **a1)
{
  int v2; // ebx
  int v3; // edi
  char v4; // r14
  char result; // al
  const GUID *v6; // r8
  const GUID *v7; // r9
  struct _Mtx_internal_imp_t *v8; // rbx
  int v9; // eax
  char v10; // [rsp+38h] [rbp-49h] BYREF
  __int64 v11; // [rsp+40h] [rbp-41h] BYREF
  _Mtx_t v12; // [rsp+48h] [rbp-39h] BYREF
  char v13; // [rsp+50h] [rbp-31h]
  __int64 v14; // [rsp+58h] [rbp-29h]
  __int128 v15; // [rsp+60h] [rbp-21h]
  __int64 v16[4]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp+Fh] BYREF
  char *v18; // [rsp+B0h] [rbp+2Fh]
  int v19; // [rsp+B8h] [rbp+37h]
  int v20; // [rsp+BCh] [rbp+3Bh]

  v14 = -2LL;
  v10 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel() == 1;
  v2 = *((_DWORD *)*(&xmmword_1802D68A8 + 1) + 46);
  v3 = 2;
  v4 = 0;
  result = *((_BYTE *)*a1 + 128) != 0;
  if ( v10 != result )
  {
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(*(&xmmword_1802D68A8 + 1), (__int64)v16, v2);
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x800) != 0 && (qword_1802D0108 & 0x800) == qword_1802D0108 )
    {
      v18 = &v10;
      v19 = 1;
      v20 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239897, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v2 != -1 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v12, *a1);
      v8 = *a1;
      std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
        (__int64 *)*a1 + 10,
        &v11,
        v16);
      if ( v11 != *((_QWORD *)v8 + 10) )
      {
        v15 = *(_OWORD *)(v11 + 64);
        v4 = 1;
        v3 = v15;
      }
      if ( v13 )
      {
        v9 = _Mtx_unlock(v12);
        if ( v9 )
          std::_Throw_C_error(v9);
      }
    }
    *((_BYTE *)*a1 + 128) = v10;
    if ( v4 )
    {
      if ( v3 == 2 )
        Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(v16);
    }
    return std::wstring::_Tidy_deallocate((__int64)v16);
  }
  return result;
}
