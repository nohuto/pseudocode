/*
 * XREFs of ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0_N@Z @ 0x180052AF8
 * Callers:
 *     ?LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180053040 (-LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_W.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003DC10 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x1800425DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180050574 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800529AC (-HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_W.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::HashWindowsAccount(
        __int64 a1,
        void **a2,
        __int128 *a3,
        const void **a4,
        char a5)
{
  const wchar_t *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int128 v11; // [rsp+20h] [rbp-41h]
  __int128 v12; // [rsp+30h] [rbp-31h] BYREF
  __int64 v13; // [rsp+40h] [rbp-21h]
  unsigned __int64 v14[4]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v15[32]; // [rsp+68h] [rbp+7h] BYREF

  v13 = -2LL;
  v7 = L"j:";
  if ( !a5 )
    v7 = L"w:";
  *(_QWORD *)&v11 = v7;
  v8 = -1LL;
  do
    ++v8;
  while ( v7[v8] );
  *((_QWORD *)&v11 + 1) = v8;
  v12 = *a3;
  v9 = std::wstring::wstring((__int64)v15, a4);
  Microsoft::Diagnostics::operator+((__int64)v14, v9, (const void **)&v12);
  std::wstring::_Tidy_deallocate((__int64)v15);
  if ( (int)Microsoft::Diagnostics::AsimovSharedPartAState::HashStringToGuidString(a1, (__int64 *)v14) >= 0 )
  {
    Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)v14);
    v12 = v11;
    Microsoft::Diagnostics::operator+(a2, (const void **)&v12, v14);
  }
  else
  {
    std::wstring::wstring((__int64)a2);
  }
  std::wstring::_Tidy_deallocate((__int64)v14);
  return a2;
}
