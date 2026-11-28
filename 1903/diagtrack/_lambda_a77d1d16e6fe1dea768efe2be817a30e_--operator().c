/*
 * XREFs of _lambda_a77d1d16e6fe1dea768efe2be817a30e_::operator() @ 0x1800973A8
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x180095000 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180098EE8 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_a77d1d16e6fe1dea768efe2be817a30e_::operator()(__int64 a1, const void **a2, const void **a3)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  __int128 v7; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+38h] [rbp-D0h]
  __int128 v9; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v10[72]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v11[4]; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR v12[20]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v13[7]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD *v14; // [rsp+120h] [rbp+18h]

  v8 = -2LL;
  std::wstring::wstring((__int64)v11, a2);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v11, 1);
  std::wstring::wstring((__int64)v12, a3);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v12, 1);
  v13[0] = off_1802961C8;
  v13[1] = v12;
  v14 = v13;
  memset_0(v10, 0, sizeof(v10));
  *(_QWORD *)&v7 = L"*.*";
  *((_QWORD *)&v7 + 1) = 3LL;
  v9 = v7;
  v4 = v11;
  if ( v11[3] >= 8uLL )
    v4 = (_QWORD *)v11[0];
  *(_QWORD *)&v7 = v4;
  *((_QWORD *)&v7 + 1) = v11[2];
  ((void (__fastcall *)(__int128 *, __int128 *, _QWORD *, _BYTE *))Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern)(
    &v7,
    &v9,
    v13,
    v10);
  if ( v14 )
  {
    v5 = v13;
    LOBYTE(v5) = v14 != v13;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v14 + 32LL))(v14, v5);
  }
  std::wstring::_Tidy_deallocate((__int64)v12);
  return std::wstring::_Tidy_deallocate((__int64)v11);
}
