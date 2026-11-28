/*
 * XREFs of std::_Func_impl_no_alloc__lambda_1f245b27d74a711e4be04860a6e9afb8__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180022790
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180091F88 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl_no_alloc__lambda_1f245b27d74a711e4be04860a6e9afb8__bool_AutoFindFile_const_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 FullFilePath; // rax
  int v3; // eax
  __int128 v5; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v6[16]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v7);
  v5 = *(_OWORD *)std::wstring::operator std::wstring_view(FullFilePath, v6);
  v3 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v5);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      66LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\EscalationEngine.h",
      (const char *)(unsigned int)v3);
  std::wstring::~wstring((__int64)v7);
  return 1;
}
