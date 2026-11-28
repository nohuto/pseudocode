/*
 * XREFs of ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180017368
 * Callers:
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180015CF0 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVWideStringStream@34@_NKPEAKK@Z @ 0x18008AF04 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _lambda_bd7fa16b69144fd9ff97c457bb4ba1b0_::operator() @ 0x1800154F0 (_lambda_bd7fa16b69144fd9ff97c457bb4ba1b0_--operator().c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18004E090 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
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
  lambda_bd7fa16b69144fd9ff97c457bb4ba1b0_::operator()((__int64)a1, (__int64)v11, &v5);
  v5 = *a2;
  lambda_bd7fa16b69144fd9ff97c457bb4ba1b0_::operator()(v3, (__int64)v10, &v5);
  v5 = *(_OWORD *)std::wstring::operator std::wstring_view(v10, v8);
  v7 = *(_OWORD *)std::wstring::operator std::wstring_view(v11, v9);
  LOBYTE(a2) = Microsoft::Diagnostics::Utils::String::IStartsWith(&v7, &v5);
  std::wstring::~wstring((__int64)v10);
  std::wstring::~wstring((__int64)v11);
  return (char)a2;
}
