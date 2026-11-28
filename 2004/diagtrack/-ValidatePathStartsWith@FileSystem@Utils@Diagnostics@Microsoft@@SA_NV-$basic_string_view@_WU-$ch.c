/*
 * XREFs of ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801EA8F4
 * Callers:
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x1801E6740 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801141B0 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??R_lambda_3d75025bb35b40e55bfc9f8d83f926f0_@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@2@@Z @ 0x1801E4C90 (--R_lambda_3d75025bb35b40e55bfc9f8d83f926f0_@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(__m128i *a1, __m128i *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  bool v6; // bl
  __m128i v8; // [rsp+20h] [rbp-19h] BYREF
  __m128i v9; // [rsp+30h] [rbp-9h] BYREF
  _QWORD v10[4]; // [rsp+40h] [rbp+7h] BYREF
  _QWORD v11[4]; // [rsp+60h] [rbp+27h] BYREF

  v8 = *a1;
  _lambda_3d75025bb35b40e55bfc9f8d83f926f0_::operator()((__int64)a1, (WCHAR *)v11, &v8);
  v8 = *a2;
  _lambda_3d75025bb35b40e55bfc9f8d83f926f0_::operator()(v3, (WCHAR *)v10, &v8);
  v4 = v10;
  if ( v10[3] >= 8uLL )
    v4 = (_QWORD *)v10[0];
  v8.m128i_i64[0] = (__int64)v4;
  v8.m128i_i64[1] = v10[2];
  v9 = v8;
  v5 = v11;
  if ( v11[3] >= 8uLL )
    v5 = (_QWORD *)v11[0];
  v8.m128i_i64[0] = (__int64)v5;
  v8.m128i_i64[1] = v11[2];
  v6 = Microsoft::Diagnostics::Utils::String::IStartsWith(&v8, &v9);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v11);
  return v6;
}
