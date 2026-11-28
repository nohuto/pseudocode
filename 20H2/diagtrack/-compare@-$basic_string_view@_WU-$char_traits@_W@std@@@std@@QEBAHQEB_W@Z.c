/*
 * XREFs of ?compare@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBAHQEB_W@Z @ 0x180019D48
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180019224 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring_view::compare(_QWORD *a1)
{
  __int64 v1; // r10
  const wchar_t *v2; // rdx
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // r9

  v1 = a1[1];
  v2 = &word_1802EF930;
  v3 = v1;
  result = 0LL;
  if ( v1 )
    v3 = 0LL;
  if ( v3 )
  {
    v5 = *a1 - (_QWORD)&word_1802EF930;
    while ( 1 )
    {
      if ( *(const wchar_t *)((char *)v2 + v5) < *v2 )
      {
        result = 0xFFFFFFFFLL;
        goto LABEL_10;
      }
      if ( *(const wchar_t *)((char *)v2 + v5) > *v2 )
        break;
      if ( v3 == 1 )
        goto LABEL_10;
      --v3;
      ++v2;
    }
    result = 1LL;
  }
LABEL_10:
  if ( !(_DWORD)result )
    return v1 != 0;
  return result;
}
