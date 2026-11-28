/*
 * XREFs of ??$IntTCompareFields@_J@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x180286514
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180287074 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_180287074.c)
 * Callees:
 *     ??$PerformMathOpT@_J@Math@Utils@Diagnostics@Microsoft@@SAXAEA_JU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x1802868B4 (--$PerformMathOpT@_J@Math@Utils@Diagnostics@Microsoft@@SAXAEA_JU-$optional@VMathOperator@Filters.c)
 *     ??$ToIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180286AD4 (--$ToIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JV-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::IntTCompareFields<__int64>(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int128 *a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // r14
  __int64 v12; // rsi
  int v13; // edi
  __int128 v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF

  v15 = *a1;
  v11 = Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(&v15);
  v16 = v11;
  v15 = *a5;
  v12 = Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(&v15);
  a5 = (__int128 *)v12;
  v13 = 0;
  if ( *((_QWORD *)a2 + 1) )
  {
    v15 = *a2;
    v11 &= Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(&v15);
    v16 = v11;
  }
  if ( *((_QWORD *)a6 + 1) )
  {
    v15 = *a6;
    v12 &= Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(&v15);
    a5 = (__int128 *)v12;
  }
  if ( (_BYTE)a3 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<__int64>(&v16, a3, a4);
    v11 = v16;
  }
  if ( (_BYTE)a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<__int64>(&a5, a7, a8);
    v12 = (__int64)a5;
  }
  if ( v11 > v12 )
    return 1LL;
  LOBYTE(v13) = v11 >= v12;
  return (unsigned int)(v13 - 1);
}
