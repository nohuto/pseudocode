/*
 * XREFs of ??$UIntTCompareFields@E@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x1802A225C
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180019224 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180072800 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$PerformMathOpT@E@Math@Utils@Diagnostics@Microsoft@@SAXAEAEU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x1802A1DDC (--$PerformMathOpT@E@Math@Utils@Diagnostics@Microsoft@@SAXAEAEU-$optional@VMathOperator@Filters@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::UIntTCompareFields<unsigned char>(
        __m128i *a1,
        __m128i *a2,
        unsigned __int64 a3,
        __int64 a4,
        __m128i *a5,
        __m128i *a6,
        unsigned __int64 a7,
        __int64 a8)
{
  unsigned __int8 v11; // si
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  unsigned __int8 v16; // di
  __int64 v17; // r8
  __int64 v18; // r9
  __m128i v20; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int8 v21; // [rsp+50h] [rbp+20h] BYREF

  v20 = *a1;
  v11 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v20, (__int64)a2, a3, a4);
  v21 = v11;
  v20 = *a5;
  v16 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v20, v12, v13, v14);
  LOBYTE(a5) = v16;
  if ( a2->m128i_i64[1] )
  {
    v20 = *a2;
    v11 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v20, v15, v17, v18);
    v21 = v11;
  }
  if ( a6->m128i_i64[1] )
  {
    v20 = *a6;
    v16 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v20, v15, v17, v18);
    LOBYTE(a5) = v16;
  }
  if ( (_BYTE)a3 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned char>(&v21, a3, a4);
    v11 = v21;
  }
  if ( (_BYTE)a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned char>(&a5, a7, a8);
    v16 = (unsigned __int8)a5;
  }
  if ( v11 <= v16 )
    return (unsigned int)-(v11 < v16);
  else
    return 1LL;
}
