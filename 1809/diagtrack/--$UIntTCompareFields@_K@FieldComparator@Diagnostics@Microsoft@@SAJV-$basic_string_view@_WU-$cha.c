/*
 * XREFs of ??$UIntTCompareFields@_K@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18025A2F4
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18025A578 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_18025A578.c)
 * Callees:
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800713C8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ??$PerformMathOpT@_K@Math@Utils@Diagnostics@Microsoft@@SAXAEA_KU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x180259D04 (--$PerformMathOpT@_K@Math@Utils@Diagnostics@Microsoft@@SAXAEA_KU-$optional@VMathOperator@Filters.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::UIntTCompareFields<unsigned __int64>(
        __m128i *a1,
        __m128i *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __m128i *a5,
        __m128i *a6,
        unsigned __int64 a7,
        unsigned __int64 a8)
{
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __m128i v14; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp+20h] BYREF

  v14 = *a1;
  v11 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v14);
  v15 = v11;
  v14 = *a5;
  v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v14);
  a5 = (__m128i *)v12;
  if ( a2->m128i_i64[1] )
  {
    v14 = *a2;
    v11 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v14);
    v15 = v11;
  }
  if ( a6->m128i_i64[1] )
  {
    v14 = *a6;
    v12 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v14);
    a5 = (__m128i *)v12;
  }
  if ( (_BYTE)a3 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned __int64>(&v15, a3, a4);
    v11 = v15;
  }
  if ( (_BYTE)a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned __int64>((unsigned __int64 *)&a5, a7, a8);
    v12 = (unsigned __int64)a5;
  }
  if ( v11 <= v12 )
    return (unsigned int)-(v11 < v12);
  else
    return 1LL;
}
