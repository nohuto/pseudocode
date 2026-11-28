/*
 * XREFs of ?DoubleCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J012@Z @ 0x1801F01E4
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1801EFB5C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801EFB5C.c)
 * Callees:
 *     ??$PerformMathOpT@N@Math@Utils@Diagnostics@Microsoft@@SAXAEANU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x1801EF574 (--$PerformMathOpT@N@Math@Utils@Diagnostics@Microsoft@@SAXAEANU-$optional@VMathOperator@Filters@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::DoubleCompareFields(
        const wchar_t *a1,
        unsigned __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        unsigned __int64 a5,
        __int64 a6)
{
  double v9; // xmm0_8
  bool v10; // cf
  double v11; // xmm6_8
  double v12; // xmm0_8
  int v13; // eax
  double v14; // xmm2_8
  double v16; // [rsp+40h] [rbp+8h] BYREF
  double v17; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  v9 = _wtof(a1);
  v10 = *((_QWORD *)a4 + 3) < 8uLL;
  v11 = v9;
  v16 = v9;
  if ( !v10 )
    a4 = *(const wchar_t **)a4;
  v12 = _wtof(a4);
  v13 = 0;
  v17 = v12;
  v14 = v12;
  if ( (_BYTE)a2 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<double>(&v16, a2, a3);
    v11 = v16;
  }
  if ( (_BYTE)a5 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<double>(&v17, a5, a6);
    v14 = v17;
  }
  if ( v11 > v14 )
    return 1LL;
  LOBYTE(v13) = v14 <= v11;
  return (unsigned int)(v13 - 1);
}
