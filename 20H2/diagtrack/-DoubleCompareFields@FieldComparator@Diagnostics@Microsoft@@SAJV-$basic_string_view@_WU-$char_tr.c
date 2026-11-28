/*
 * XREFs of ?DoubleCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J012@Z @ 0x1802A252C
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180019224 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FDCF0 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$PerformMathOpT@N@Math@Utils@Diagnostics@Microsoft@@SAXAEANU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x1802A1FCC (--$PerformMathOpT@N@Math@Utils@Diagnostics@Microsoft@@SAXAEANU-$optional@VMathOperator@Filters@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::DoubleCompareFields(
        __m128i *a1,
        unsigned __int64 a2,
        __int64 a3,
        __m128i *a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v9; // xmm0_8
  double v10; // xmm6_8
  double v11; // xmm2_8
  int v12; // eax
  __m128i v14; // [rsp+20h] [rbp-28h] BYREF
  double v15; // [rsp+50h] [rbp+8h] BYREF
  double v16; // [rsp+58h] [rbp+10h] BYREF

  v14 = *a1;
  v9 = v14.m128i_i64[0];
  Microsoft::Diagnostics::Utils::String::ToFloat<double>(&v14);
  v10 = *(double *)&v9;
  v15 = *(double *)&v9;
  v14 = *a4;
  Microsoft::Diagnostics::Utils::String::ToFloat<double>(&v14);
  v11 = *(double *)&v9;
  v16 = *(double *)&v9;
  v12 = 0;
  if ( (_BYTE)a2 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<double>(&v15, a2, a3);
    v10 = v15;
  }
  if ( (_BYTE)a5 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<double>(&v16, a5, a6);
    v11 = v16;
  }
  if ( v10 > v11 )
    return 1LL;
  LOBYTE(v12) = v11 <= v10;
  return (unsigned int)(v12 - 1);
}
