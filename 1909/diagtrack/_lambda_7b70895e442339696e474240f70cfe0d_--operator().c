/*
 * XREFs of _lambda_7b70895e442339696e474240f70cfe0d_::operator() @ 0x1800164C0
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x18009FFE0 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180053590 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800A3A48 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_7b70895e442339696e474240f70cfe0d_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v5; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v6; // [rsp+30h] [rbp-D8h]
  __int64 v7; // [rsp+38h] [rbp-D0h]
  __int128 v8; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v10[72]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR v11[16]; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR v12[20]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v13[8]; // [rsp+F8h] [rbp-10h] BYREF

  v7 = -2LL;
  std::wstring::wstring(v12, a2);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v12, 1);
  std::wstring::wstring(v11, a3);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v11, 1);
  v13[0] = off_1802940D8;
  v13[1] = v11;
  v13[7] = v13;
  memset_0(v10, 0, sizeof(v10));
  *((_QWORD *)&v5 + 1) = L"*.*";
  v6 = 3LL;
  v8 = *(_OWORD *)std::wstring::operator std::wstring_view(v12, &v9);
  ((void (__fastcall *)(__int128 *, char *, _QWORD *, _BYTE *))Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern)(
    &v8,
    (char *)&v5 + 8,
    v13,
    v10);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v13);
  std::wstring::~wstring((__int64)v11);
  return std::wstring::~wstring((__int64)v12);
}
