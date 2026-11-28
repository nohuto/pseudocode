/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z @ 0x1801F04E8
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1801EFB5C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801EFB5C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::compare(__int64 *a1)
{
  __int64 v1; // rax

  v1 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v1 = *a1;
  return std::_Traits_compare<std::char_traits<unsigned short>>(v1, a1[2], (unsigned __int16 *)&pwsz, 0LL);
}
