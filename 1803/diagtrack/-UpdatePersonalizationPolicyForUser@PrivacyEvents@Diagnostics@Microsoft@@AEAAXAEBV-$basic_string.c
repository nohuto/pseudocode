/*
 * XREFs of ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BB328
 * Callers:
 *     _lambda_9a57b120c57a856347d8fdd170e71c38_::operator() @ 0x1801B9CC8 (_lambda_9a57b120c57a856347d8fdd170e71c38_--operator().c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_48228c1271ec669fe2162130414e5f64__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1801BB4D0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_48228c1271ec669fe2162130414e5f64__0__ea_1801BB4D0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x18007FCC4 (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180116DAC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA72C (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$cha.c)
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801BAA84 (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(__int64 a1, __int64 *a2)
{
  char v4; // si
  char IsPersonalizationAllowedByPolicyForUser; // di
  __int64 v6; // rcx
  int v7; // eax
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 v10; // [rsp+38h] [rbp-39h] BYREF
  _Mtx_t v11; // [rsp+40h] [rbp-31h] BYREF
  char v12; // [rsp+48h] [rbp-29h]
  __int64 v13; // [rsp+50h] [rbp-21h] BYREF
  HANDLE hObject[2]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v15; // [rsp+68h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp+7h] BYREF
  char *v17; // [rsp+98h] [rbp+27h]
  int v18; // [rsp+A0h] [rbp+2Fh]
  int v19; // [rsp+A4h] [rbp+33h]

  hObject[1] = (HANDLE)-2LL;
  LODWORD(v15) = 2;
  BYTE4(v15) = 0;
  *((_QWORD *)&v15 + 1) = 0LL;
  v4 = 0;
  Microsoft::Diagnostics::UserManager::GetLoggedInUserInfo((__int64)*(&xmmword_1802D68A8 + 1), &v13);
  IsPersonalizationAllowedByPolicyForUser = Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser(hObject);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (struct _Mtx_internal_imp_t *)a1);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
    (__int64 *)(a1 + 80),
    &v10,
    a2);
  v6 = v10;
  if ( v10 != *(_QWORD *)(a1 + 80) && *(_BYTE *)(v10 + 68) != IsPersonalizationAllowedByPolicyForUser )
  {
    *(_BYTE *)(v10 + 68) = IsPersonalizationAllowedByPolicyForUser;
    v4 = 1;
    v15 = *(_OWORD *)(v6 + 64);
  }
  if ( v12 )
  {
    v7 = _Mtx_unlock(v11);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
  if ( v4 )
  {
    Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic((__int64)a2);
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x800) != 0 && (qword_1802D0108 & 0x800) == qword_1802D0108 )
    {
      v17 = (char *)&v15 + 4;
      v18 = 1;
      v19 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023975E, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
