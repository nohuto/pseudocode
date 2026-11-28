/*
 * XREFs of ?PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1801F0470
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1801EFB5C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801EFB5C.c)
 * Callees:
 *     swscanf_s @ 0x18000C498 (swscanf_s.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::PointerCompareFields(const wchar_t *a1, const wchar_t *a2)
{
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  if ( !swscanf_s(a1, L"%I64x", &v4) )
    return 0x7FFFFFFFLL;
  v5 = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const wchar_t **)a2;
  if ( !swscanf_s(a2, L"%I64x", &v5) )
    return 0x7FFFFFFFLL;
  if ( v4 <= v5 )
    return (unsigned int)-(v4 < v5);
  return 1LL;
}
