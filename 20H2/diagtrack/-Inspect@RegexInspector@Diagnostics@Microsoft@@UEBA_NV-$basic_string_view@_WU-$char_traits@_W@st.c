/*
 * XREFs of ?Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180271C80
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1802A245C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_1802A245C.c)
 */

char __fastcall Microsoft::Diagnostics::RegexInspector::Inspect(__int64 a1, __int128 *a2, __int64 a3)
{
  _QWORD *v3; // rax
  bool v4; // cf
  __int64 v6; // rcx
  __int128 v7; // xmm1
  int v8; // ecx
  char result; // al
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp+8h]

  v3 = (_QWORD *)(a1 + 8);
  LOBYTE(v12) = 1;
  v4 = *(_QWORD *)(a1 + 32) < 8uLL;
  v6 = *(_QWORD *)(a1 + 24);
  HIDWORD(v12) = 6;
  if ( !v4 )
    v3 = (_QWORD *)*v3;
  v7 = *a2;
  v10[1] = v6;
  v10[0] = v3;
  v11 = v7;
  v8 = ((__int64 (__fastcall *)(__int128 *, _QWORD *, __int64, __int64))Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType)(
         &v11,
         v10,
         a3,
         v12);
  if ( v8 == 0x7FFFFFFF )
    return 0;
  result = *(_BYTE *)(a1 + 40);
  if ( !v8 )
    return result == 0;
  return result;
}
