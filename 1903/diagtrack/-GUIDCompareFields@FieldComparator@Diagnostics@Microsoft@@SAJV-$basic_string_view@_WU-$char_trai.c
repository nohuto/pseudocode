/*
 * XREFs of ?GUIDCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180283A04
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180282EDC (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_180282EDC.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180059590 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

_BOOL8 __fastcall Microsoft::Diagnostics::FieldComparator::GUIDCompareFields(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  bool v4; // bl
  __int64 v6; // rax
  __int64 v7; // rax
  bool v8; // bl
  __int64 v9; // rax
  CLSID Uuid; // [rsp+20h] [rbp-50h] BYREF
  CLSID pclsid; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-30h] BYREF

  *(_QWORD *)&pclsid.Data1 = 0LL;
  *(_QWORD *)pclsid.Data4 = 0LL;
  if ( !*(_QWORD *)(a1 + 8) )
    return 1LL;
  if ( **(_WORD **)a1 == 123 )
  {
    v3 = std::wstring::wstring((__int64)v12, (const void **)a1);
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
      v3 = *(_QWORD *)v3;
    v4 = CLSIDFromString((LPCOLESTR)v3, &pclsid) < 0;
  }
  else
  {
    v6 = std::wstring::wstring((__int64)v12, (const void **)a1);
    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
      v6 = *(_QWORD *)v6;
    v4 = UuidFromStringW((RPC_WSTR)v6, &pclsid) != 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v12);
  if ( v4 )
    return 1LL;
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  if ( !*(_QWORD *)(a2 + 8) )
    return 1LL;
  if ( **(_WORD **)a2 == 123 )
  {
    v7 = std::wstring::wstring((__int64)v12, (const void **)a2);
    if ( *(_QWORD *)(v7 + 24) >= 8uLL )
      v7 = *(_QWORD *)v7;
    v8 = CLSIDFromString((LPCOLESTR)v7, &Uuid) < 0;
  }
  else
  {
    v9 = std::wstring::wstring((__int64)v12, (const void **)a2);
    if ( *(_QWORD *)(v9 + 24) >= 8uLL )
      v9 = *(_QWORD *)v9;
    v8 = UuidFromStringW((RPC_WSTR)v9, &Uuid) != 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v12);
  return v8 || !InlineIsEqualGUID(&pclsid, &Uuid);
}
