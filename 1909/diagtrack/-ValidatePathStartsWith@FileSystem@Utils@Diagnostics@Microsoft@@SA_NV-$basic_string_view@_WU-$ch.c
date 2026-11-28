/*
 * XREFs of ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180022B0C
 * Callers:
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x18010E500 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _lambda_c47e1dde96ba6e24887d11c8218d0397_::operator() @ 0x1800221D8 (_lambda_c47e1dde96ba6e24887d11c8218d0397_--operator().c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800A5888 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(__int128 *a1, __int128 *a2)
{
  __int64 v3; // rcx
  __int128 v5; // [rsp+28h] [rbp-49h] BYREF
  __int64 v6; // [rsp+38h] [rbp-39h]
  __int128 v7; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v8[16]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v9[16]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v10[32]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v11[32]; // [rsp+98h] [rbp+27h] BYREF

  v6 = -2LL;
  v5 = *a1;
  lambda_c47e1dde96ba6e24887d11c8218d0397_::operator()((__int64)a1, (__int64)v11, (__int64)&v5);
  v5 = *a2;
  lambda_c47e1dde96ba6e24887d11c8218d0397_::operator()(v3, (__int64)v10, (__int64)&v5);
  v5 = *(_OWORD *)std::wstring::operator std::wstring_view(v10, v8);
  v7 = *(_OWORD *)std::wstring::operator std::wstring_view(v11, v9);
  LOBYTE(a2) = Microsoft::Diagnostics::Utils::String::IStartsWith(&v7, &v5);
  std::wstring::~wstring((__int64)v10);
  std::wstring::~wstring((__int64)v11);
  return (char)a2;
}
