/*
 * XREFs of _lambda_99de4dcabeaa69864be0d0952b4b173e_::operator() @ 0x1801B9B74
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_99de4dcabeaa69864be0d0952b4b173e__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1801BB4E0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_99de4dcabeaa69864be0d0952b4b173e__0__ea_1801BB4E0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180116DAC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA72C (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$cha.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA8FC (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_99de4dcabeaa69864be0d0952b4b173e_::operator()(struct _Mtx_internal_imp_t **a1)
{
  __int64 *v2; // r14
  int UserPersonalizationLevel; // edi
  char v4; // si
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  const GUID *v7; // r9
  char v8; // [rsp+38h] [rbp-39h] BYREF
  __int64 v9; // [rsp+40h] [rbp-31h] BYREF
  _Mtx_t v10; // [rsp+48h] [rbp-29h] BYREF
  char v11; // [rsp+50h] [rbp-21h]
  __int64 v12; // [rsp+58h] [rbp-19h]
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  __int64 *v14; // [rsp+88h] [rbp+17h]
  int v15; // [rsp+90h] [rbp+1Fh]
  int v16; // [rsp+94h] [rbp+23h]
  char *v17; // [rsp+98h] [rbp+27h]
  int v18; // [rsp+A0h] [rbp+2Fh]
  int v19; // [rsp+A4h] [rbp+33h]

  v12 = -2LL;
  v8 = 0;
  v2 = (__int64 *)(a1 + 1);
  UserPersonalizationLevel = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(a1 + 1);
  v4 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v10, *a1);
  v5 = *a1;
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
    (__int64 *)v5 + 10,
    &v9,
    v2);
  if ( v9 != *((_QWORD *)v5 + 10)
    && *(_DWORD *)(v9 + 64) != UserPersonalizationLevel
    && *(_BYTE *)(v9 + 68)
    && UserPersonalizationLevel != 2 )
  {
    v8 = *(_BYTE *)(v9 + 68);
    *(_DWORD *)(v9 + 64) = UserPersonalizationLevel;
    v4 = 1;
  }
  if ( v11 )
  {
    v6 = _Mtx_unlock(v10);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  if ( v4 )
  {
    Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(v2);
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x800) != 0 && (qword_1802D0108 & 0x800) == qword_1802D0108 )
    {
      LODWORD(v9) = UserPersonalizationLevel;
      v14 = &v9;
      v15 = 4;
      v16 = 0;
      v17 = &v8;
      v18 = 1;
      v19 = 0;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_180239531,
        (LPCGUID)0x800,
        v7,
        4u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
