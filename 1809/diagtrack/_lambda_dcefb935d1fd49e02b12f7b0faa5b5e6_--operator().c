/*
 * XREFs of _lambda_dcefb935d1fd49e02b12f7b0faa5b5e6_::operator() @ 0x180214BB0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_dcefb935d1fd49e02b12f7b0faa5b5e6__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1802164B0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_dcefb935d1fd49e02b12f7b0faa5b5e6__0__ea_1802164B0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180099E38 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180216190 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_dcefb935d1fd49e02b12f7b0faa5b5e6_::operator()(_QWORD *a1)
{
  const WCHAR *v2; // rdx
  UINT32 cData; // r10d
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  __int128 v6; // rax
  int v8; // [rsp+38h] [rbp-59h] BYREF
  __int128 v9; // [rsp+48h] [rbp-49h]
  __int64 v10; // [rsp+58h] [rbp-39h]
  __int128 v11; // [rsp+68h] [rbp-29h] BYREF
  LPCWSTR pwsz[2]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v13; // [rsp+88h] [rbp-9h]
  unsigned __int64 v14; // [rsp+90h] [rbp-1h]
  _BYTE v15[32]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v16[16]; // [rsp+B8h] [rbp+27h] BYREF
  int *v17; // [rsp+C8h] [rbp+37h]
  UINT32 v18; // [rsp+D0h] [rbp+3Fh]
  int v19; // [rsp+D4h] [rbp+43h]

  v10 = -2LL;
  v8 = *((_DWORD *)xmmword_180345010 + 50);
  Microsoft::Diagnostics::UserManager::GetUserSidForSession(xmmword_180345010, (__int64)pwsz, v8);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
  {
    v2 = (const WCHAR *)pwsz;
    if ( v14 >= 8 )
      v2 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v2);
    v17 = &v8;
    v18 = cData;
    v19 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BBB53, v4, v5, cData, (EVENT_DATA_DESCRIPTOR *)v15);
  }
  *((_QWORD *)&v6 + 1) = v13;
  if ( v13 )
  {
    *(_QWORD *)&v6 = pwsz;
    if ( v14 >= 8 )
      *(LPCWSTR *)&v6 = pwsz[0];
    v9 = v6;
    v11 = v6;
    Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(*a1, &v11);
  }
  return std::wstring::_Tidy_deallocate((__int64)pwsz);
}
