/*
 * XREFs of ??$IntTCompareFields@_J@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x1801EF260
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1801EFB5C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801EFB5C.c)
 * Callees:
 *     ??$PerformMathOpT@_J@Math@Utils@Diagnostics@Microsoft@@SAXAEA_JU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x1801EF5DC (--$PerformMathOpT@_J@Math@Utils@Diagnostics@Microsoft@@SAXAEA_JU-$optional@VMathOperator@Filters.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::IntTCompareFields<__int64>(
        const wchar_t *a1,
        const wchar_t *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // rax
  const wchar_t *v12; // rcx
  __int64 v13; // rbp
  int v14; // edi
  __int64 v15; // rsi
  const wchar_t *v16; // rcx
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  v11 = _wcstoi64(a1, 0LL, 0);
  v12 = (const wchar_t *)a5;
  v13 = v11;
  v18 = v11;
  if ( *(_QWORD *)(a5 + 24) >= 8uLL )
    v12 = *(const wchar_t **)a5;
  v14 = 0;
  a5 = _wcstoi64(v12, 0LL, 0);
  v15 = a5;
  if ( *((_QWORD *)a2 + 2) )
  {
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(const wchar_t **)a2;
    v13 &= _wcstoi64(a2, 0LL, 0);
    v18 = v13;
  }
  v16 = (const wchar_t *)a6;
  if ( *(_QWORD *)(a6 + 16) )
  {
    if ( *(_QWORD *)(a6 + 24) >= 8uLL )
      v16 = *(const wchar_t **)a6;
    v15 &= _wcstoi64(v16, 0LL, 0);
    a5 = v15;
  }
  if ( (_BYTE)a3 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<__int64>(&v18, a3, a4);
    v13 = v18;
  }
  if ( (_BYTE)a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<__int64>(&a5, a7, a8);
    v15 = a5;
  }
  if ( v13 > v15 )
    return 1LL;
  LOBYTE(v14) = v13 >= v15;
  return (unsigned int)(v14 - 1);
}
