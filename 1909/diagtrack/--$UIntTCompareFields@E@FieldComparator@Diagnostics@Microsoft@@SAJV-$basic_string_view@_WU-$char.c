/*
 * XREFs of ??$UIntTCompareFields@E@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x180286B9C
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180287074 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_180287074.c)
 * Callees:
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800797E8 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$PerformMathOpT@E@Math@Utils@Diagnostics@Microsoft@@SAXAEAEU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x18028666C (--$PerformMathOpT@E@Math@Utils@Diagnostics@Microsoft@@SAXAEAEU-$optional@VMathOperator@Filters@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::UIntTCompareFields<unsigned char>(
        __int128 *a1,
        __int128 *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int128 *a6,
        unsigned __int64 a7,
        __int64 a8)
{
  unsigned __int8 v11; // si
  unsigned __int8 v12; // di
  __int128 v14; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 v15; // [rsp+60h] [rbp+20h] BYREF

  v14 = *a1;
  v11 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>((const void **)&v14);
  v15 = v11;
  v14 = *a5;
  v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>((const void **)&v14);
  LOBYTE(a5) = v12;
  if ( *((_QWORD *)a2 + 1) )
  {
    v14 = *a2;
    v11 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>((const void **)&v14);
    v15 = v11;
  }
  if ( *((_QWORD *)a6 + 1) )
  {
    v14 = *a6;
    v12 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>((const void **)&v14);
    LOBYTE(a5) = v12;
  }
  if ( (_BYTE)a3 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned char>(&v15, a3, a4);
    v11 = v15;
  }
  if ( (_BYTE)a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned char>(&a5, a7, a8);
    v12 = (unsigned __int8)a5;
  }
  if ( v11 <= v12 )
    return (unsigned int)-(v11 < v12);
  else
    return 1LL;
}
