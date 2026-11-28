/*
 * XREFs of ?GUIDCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180086820
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180087EF4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

_BOOL8 __fastcall Microsoft::Diagnostics::FieldComparator::GUIDCompareFields(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 v4; // rax
  bool v5; // bl
  __int64 v6; // rax
  bool v7; // bl
  __int64 v9; // rax
  __int64 v10; // rax
  CLSID Uuid; // [rsp+20h] [rbp-50h] BYREF
  CLSID pclsid; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 8) == 0LL;
  pclsid = 0LL;
  if ( v2 )
    return 1LL;
  if ( **(_WORD **)a1 == 123 )
  {
    v4 = std::wstring::wstring(v13);
    if ( *(_QWORD *)(v4 + 24) >= 8uLL )
      v4 = *(_QWORD *)v4;
    v5 = CLSIDFromString((LPCOLESTR)v4, &pclsid) < 0;
  }
  else
  {
    v9 = std::wstring::wstring(v13);
    if ( *(_QWORD *)(v9 + 24) >= 8uLL )
      v9 = *(_QWORD *)v9;
    v5 = UuidFromStringW((RPC_WSTR)v9, &pclsid) != 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v13);
  if ( v5 )
    return 1LL;
  v2 = *(_QWORD *)(a2 + 8) == 0LL;
  Uuid = 0LL;
  if ( v2 )
    return 1LL;
  if ( **(_WORD **)a2 == 123 )
  {
    v6 = std::wstring::wstring(v13);
    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
      v6 = *(_QWORD *)v6;
    v7 = CLSIDFromString((LPCOLESTR)v6, &Uuid) < 0;
  }
  else
  {
    v10 = std::wstring::wstring(v13);
    if ( *(_QWORD *)(v10 + 24) >= 8uLL )
      v10 = *(_QWORD *)v10;
    v7 = UuidFromStringW((RPC_WSTR)v10, &Uuid) != 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v13);
  return v7
      || pclsid.Data1 != Uuid.Data1
      || *(_DWORD *)&pclsid.Data2 != *(_DWORD *)&Uuid.Data2
      || *(_DWORD *)pclsid.Data4 != *(_DWORD *)Uuid.Data4
      || *(_DWORD *)&pclsid.Data4[4] != *(_DWORD *)&Uuid.Data4[4];
}
