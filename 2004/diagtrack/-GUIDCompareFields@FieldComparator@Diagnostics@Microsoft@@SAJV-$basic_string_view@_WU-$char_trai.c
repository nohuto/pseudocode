/*
 * XREFs of ?GUIDCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180075ED0
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800775A4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

_BOOL8 __fastcall Microsoft::Diagnostics::FieldComparator::GUIDCompareFields(__m128i *a1, __m128i *a2)
{
  bool v2; // zf
  const OLECHAR *v4; // rax
  bool v5; // bl
  const OLECHAR *v6; // rax
  bool v7; // bl
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rax
  CLSID Uuid; // [rsp+20h] [rbp-50h] BYREF
  CLSID pclsid; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v13[4]; // [rsp+40h] [rbp-30h] BYREF

  v2 = a1->m128i_i64[1] == 0;
  pclsid = 0LL;
  if ( v2 )
    return 1LL;
  if ( *(_WORD *)a1->m128i_i64[0] == 123 )
  {
    v4 = (const OLECHAR *)std::wstring::wstring(v13, a1);
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(const OLECHAR **)v4;
    v5 = CLSIDFromString(v4, &pclsid) < 0;
  }
  else
  {
    v9 = (unsigned __int16 *)std::wstring::wstring(v13, a1);
    if ( *((_QWORD *)v9 + 3) >= 8uLL )
      v9 = *(unsigned __int16 **)v9;
    v5 = UuidFromStringW(v9, &pclsid) != 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v13);
  if ( v5 )
    return 1LL;
  v2 = a2->m128i_i64[1] == 0;
  Uuid = 0LL;
  if ( v2 )
    return 1LL;
  if ( *(_WORD *)a2->m128i_i64[0] == 123 )
  {
    v6 = (const OLECHAR *)std::wstring::wstring(v13, a2);
    if ( *((_QWORD *)v6 + 3) >= 8uLL )
      v6 = *(const OLECHAR **)v6;
    v7 = CLSIDFromString(v6, &Uuid) < 0;
  }
  else
  {
    v10 = (unsigned __int16 *)std::wstring::wstring(v13, a2);
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v10 = *(unsigned __int16 **)v10;
    v7 = UuidFromStringW(v10, &Uuid) != 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v13);
  return v7
      || pclsid.Data1 != Uuid.Data1
      || *(_DWORD *)&pclsid.Data2 != *(_DWORD *)&Uuid.Data2
      || *(_DWORD *)pclsid.Data4 != *(_DWORD *)Uuid.Data4
      || *(_DWORD *)&pclsid.Data4[4] != *(_DWORD *)&Uuid.Data4[4];
}
