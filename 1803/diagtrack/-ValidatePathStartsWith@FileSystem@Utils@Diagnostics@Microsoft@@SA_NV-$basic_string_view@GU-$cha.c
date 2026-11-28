/*
 * XREFs of ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x18000F3CC
 * Callers:
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVWideStringStream@34@_NKPEAKK@Z @ 0x180073884 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _lambda_17fdcc420bc87a099254b686e7a1c519_::operator() @ 0x18000E1C4 (_lambda_17fdcc420bc87a099254b686e7a1c519_--operator().c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18003E558 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(__int128 *a1, __int128 *a2)
{
  __int64 v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-68h] BYREF
  __int64 v6; // [rsp+30h] [rbp-58h]
  unsigned __int64 v7[4]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v8[4]; // [rsp+58h] [rbp-30h] BYREF

  v6 = -2LL;
  v5 = *a1;
  lambda_17fdcc420bc87a099254b686e7a1c519_::operator()((__int64)a1, (WCHAR *)v8, &v5);
  v5 = *a2;
  lambda_17fdcc420bc87a099254b686e7a1c519_::operator()(v3, (WCHAR *)v7, &v5);
  LOBYTE(a2) = Microsoft::Diagnostics::Utils::String::IStartsWith(v8, v7);
  std::wstring::~wstring(v7);
  std::wstring::~wstring(v8);
  return (char)a2;
}
