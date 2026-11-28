/*
 * XREFs of ?Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CF7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801F00A0 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801F00A0.c)
 */

char __fastcall Microsoft::Diagnostics::RegexInspector::Inspect(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  char result; // al
  __int64 v6; // [rsp+30h] [rbp+8h]

  LOBYTE(v6) = 1;
  HIDWORD(v6) = 6;
  v4 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(a2, a1 + 8, a3, v6);
  if ( v4 == 0x7FFFFFFF )
    return 0;
  result = *(_BYTE *)(a1 + 40);
  if ( !v4 )
    return result == 0;
  return result;
}
