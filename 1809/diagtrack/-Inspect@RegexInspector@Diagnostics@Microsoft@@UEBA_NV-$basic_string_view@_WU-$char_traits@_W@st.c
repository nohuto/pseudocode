/*
 * XREFs of ?Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022D530
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18025ADBC (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_18025ADBC.c)
 */

char __fastcall Microsoft::Diagnostics::RegexInspector::Inspect(__int64 a1, __int128 *a2, __int64 a3)
{
  __int64 v4; // rcx
  __int128 v5; // xmm1
  __int64 v6; // rax
  int v7; // ecx
  char result; // al
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h]

  v4 = a1 + 8;
  if ( *(_QWORD *)(a1 + 32) >= 8uLL )
    v4 = *(_QWORD *)(a1 + 8);
  v5 = *a2;
  v6 = *(_QWORD *)(a1 + 24);
  v9[0] = v4;
  v9[1] = v6;
  LOBYTE(v11) = 1;
  HIDWORD(v11) = 6;
  v10 = v5;
  v7 = ((__int64 (__fastcall *)(__int128 *, _QWORD *, __int64, __int64))Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType)(
         &v10,
         v9,
         a3,
         v11);
  if ( v7 == 0x7FFFFFFF )
    return 0;
  result = *(_BYTE *)(a1 + 40);
  if ( !v7 )
    return result == 0;
  return result;
}
