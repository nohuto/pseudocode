/*
 * XREFs of _lambda_086a8f03418a136b0a0690f337c6aecb_::operator() @ 0x180214874
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_086a8f03418a136b0a0690f337c6aecb__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180216440 (wistd--_Func_impl_wistd--_Callable_obj__lambda_086a8f03418a136b0a0690f337c6aecb__0__ea_180216440.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800BD4B0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800BD4B0.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802153F4 (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180215658 (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_086a8f03418a136b0a0690f337c6aecb_::operator()(struct _Mtx_internal_imp_t **a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rax
  int UserPersonalizationLevel; // esi
  char v6; // r14
  struct _Mtx_internal_imp_t *v7; // rbx
  int v8; // eax
  struct _Mtx_internal_imp_t *v9; // rax
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *cData; // r9
  char v13; // [rsp+38h] [rbp-49h] BYREF
  _Mtx_t v14[2]; // [rsp+48h] [rbp-39h] BYREF
  __int128 v15; // [rsp+58h] [rbp-29h] BYREF
  __int64 v16; // [rsp+68h] [rbp-19h]
  _BYTE pData[32]; // [rsp+78h] [rbp-9h] BYREF
  __int128 *v18; // [rsp+98h] [rbp+17h]
  int v19; // [rsp+A0h] [rbp+1Fh]
  int v20; // [rsp+A4h] [rbp+23h]
  char *v21; // [rsp+A8h] [rbp+27h]
  int v22; // [rsp+B0h] [rbp+2Fh]
  int v23; // [rsp+B4h] [rbp+33h]

  v16 = -2LL;
  v13 = 0;
  v2 = (__int64 *)(a1 + 1);
  v3 = (__int64)v2;
  if ( (unsigned __int64)v2[3] >= 8 )
    v3 = *v2;
  v4 = v2[2];
  *(_QWORD *)&v15 = v3;
  *((_QWORD *)&v15 + 1) = v4;
  *(_OWORD *)v14 = v15;
  UserPersonalizationLevel = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(v14);
  v6 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v14, *a1);
  v7 = *a1;
  std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
    (__int64 *)v7 + 10,
    &v15,
    v2);
  if ( (_QWORD)v15 != *((_QWORD *)v7 + 10)
    && *(_DWORD *)(v15 + 64) != UserPersonalizationLevel
    && *(_BYTE *)(v15 + 68)
    && UserPersonalizationLevel != 2 )
  {
    v13 = *(_BYTE *)(v15 + 68);
    *(_DWORD *)(v15 + 64) = UserPersonalizationLevel;
    v6 = 1;
  }
  if ( LOBYTE(v14[1]) )
  {
    v8 = _Mtx_unlock(v14[0]);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  if ( v6 )
  {
    v9 = (struct _Mtx_internal_imp_t *)v2;
    if ( (unsigned __int64)v2[3] >= 8 )
      v9 = (struct _Mtx_internal_imp_t *)*v2;
    v14[0] = v9;
    v14[1] = (_Mtx_t)v2[2];
    Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(v14);
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
      {
        LODWORD(v15) = UserPersonalizationLevel;
        v18 = &v15;
        v19 = (int)cData;
        v20 = 0;
        v21 = &v13;
        v22 = 1;
        v23 = 0;
        TlgWrite(v10, &unk_1802BB87C, v11, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
