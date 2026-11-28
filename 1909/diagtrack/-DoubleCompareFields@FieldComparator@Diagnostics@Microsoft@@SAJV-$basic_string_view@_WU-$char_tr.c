/*
 * XREFs of ?DoubleCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J012@Z @ 0x1802879FC
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180287074 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_180287074.c)
 * Callees:
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801052B8 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$PerformMathOpT@N@Math@Utils@Diagnostics@Microsoft@@SAXAEANU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x180286848 (--$PerformMathOpT@N@Math@Utils@Diagnostics@Microsoft@@SAXAEANU-$optional@VMathOperator@Filters@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::DoubleCompareFields(
        __int128 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int128 *a4,
        unsigned __int64 a5,
        __int64 a6)
{
  double v9; // xmm0_8
  double v10; // xmm6_8
  double v11; // xmm2_8
  int v12; // eax
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  double v15; // [rsp+60h] [rbp+8h] BYREF
  double v16; // [rsp+68h] [rbp+10h] BYREF

  v14 = *a1;
  v9 = *(double *)&v14;
  Microsoft::Diagnostics::Utils::String::ToFloat<double>((const void **)&v14);
  v10 = v9;
  v15 = v9;
  v14 = *a4;
  Microsoft::Diagnostics::Utils::String::ToFloat<double>((const void **)&v14);
  v11 = v9;
  v16 = v9;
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
