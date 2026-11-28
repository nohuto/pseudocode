/*
 * XREFs of ??$UIntTCompareFields@G@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x180286CA4
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180287074 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_180287074.c)
 * Callees:
 *     ??$PerformMathOpT@G@Math@Utils@Diagnostics@Microsoft@@SAXAEAGU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x180286708 (--$PerformMathOpT@G@Math@Utils@Diagnostics@Microsoft@@SAXAEAGU-$optional@VMathOperator@Filters@D.c)
 *     ??$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180286B38 (--$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::UIntTCompareFields<unsigned short>(
        __int128 *a1,
        __int128 *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int128 *a6,
        unsigned __int64 a7,
        __int64 a8)
{
  unsigned __int16 v11; // si
  unsigned __int16 v12; // di
  __int128 v14; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 v15; // [rsp+60h] [rbp+20h] BYREF

  v14 = *a1;
  v11 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>((const void **)&v14);
  v15 = v11;
  v14 = *a5;
  v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>((const void **)&v14);
  LOWORD(a5) = v12;
  if ( *((_QWORD *)a2 + 1) )
  {
    v14 = *a2;
    v11 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>((const void **)&v14);
    v15 = v11;
  }
  if ( *((_QWORD *)a6 + 1) )
  {
    v14 = *a6;
    v12 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>((const void **)&v14);
    LOWORD(a5) = v12;
  }
  if ( (_BYTE)a3 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned short>(&v15, a3, a4);
    v11 = v15;
  }
  if ( (_BYTE)a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned short>(&a5, a7, a8);
    v12 = (unsigned __int16)a5;
  }
  if ( v11 <= v12 )
    return (unsigned int)-(v11 < v12);
  else
    return 1LL;
}
