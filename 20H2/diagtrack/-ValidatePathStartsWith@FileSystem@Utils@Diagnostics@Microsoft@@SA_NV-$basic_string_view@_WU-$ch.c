/*
 * XREFs of ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801EA094
 * Callers:
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x1801E5EE0 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180105FD0 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??R_lambda_c47e1dde96ba6e24887d11c8218d0397_@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@2@@Z @ 0x1801E53E4 (--R_lambda_c47e1dde96ba6e24887d11c8218d0397_@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(__m128i *a1, __m128i *a2)
{
  __int64 v3; // rcx
  char **v4; // rax
  char **v5; // rax
  bool v6; // bl
  __m128i v8; // [rsp+20h] [rbp-19h] BYREF
  __m128i v9; // [rsp+30h] [rbp-9h] BYREF
  char *v10[4]; // [rsp+40h] [rbp+7h] BYREF
  char *v11[4]; // [rsp+60h] [rbp+27h] BYREF

  v8 = *a1;
  _lambda_c47e1dde96ba6e24887d11c8218d0397_::operator()((__int64)a1, (WCHAR *)v11, &v8);
  v8 = *a2;
  _lambda_c47e1dde96ba6e24887d11c8218d0397_::operator()(v3, (WCHAR *)v10, &v8);
  v4 = v10;
  if ( v10[3] >= (char *)8 )
    v4 = (char **)v10[0];
  v8.m128i_i64[0] = (__int64)v4;
  v8.m128i_i64[1] = (__int64)v10[2];
  v9 = v8;
  v5 = v11;
  if ( v11[3] >= (char *)8 )
    v5 = (char **)v11[0];
  v8.m128i_i64[0] = (__int64)v5;
  v8.m128i_i64[1] = (__int64)v11[2];
  v6 = Microsoft::Diagnostics::Utils::String::IStartsWith(&v8, &v9);
  std::wstring::_Tidy_deallocate(v10);
  std::wstring::_Tidy_deallocate(v11);
  return v6;
}
