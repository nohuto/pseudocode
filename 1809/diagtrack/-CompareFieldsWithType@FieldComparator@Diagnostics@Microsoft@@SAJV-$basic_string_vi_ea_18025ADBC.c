/*
 * XREFs of ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18025ADBC
 * Callers:
 *     ?Inspect@EqualInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022D3A0 (-Inspect@EqualInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?Inspect@LikeInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022D420 (-Inspect@LikeInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022D530 (-Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18025A578 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_18025A578.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
        __m128i *a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4)
{
  __m128i v4; // xmm1
  __m128i v5; // xmm1
  _QWORD v7[2]; // [rsp+50h] [rbp-9h] BYREF
  __m128i v8; // [rsp+60h] [rbp+7h] BYREF
  __int128 v9; // [rsp+70h] [rbp+17h] BYREF
  __m128i v10; // [rsp+80h] [rbp+27h] BYREF
  __m128i v11; // [rsp+90h] [rbp+37h] BYREF
  __m128i v12; // [rsp+A0h] [rbp+47h] BYREF
  unsigned int v13; // [rsp+C0h] [rbp+67h]
  unsigned int v14; // [rsp+C8h] [rbp+6Fh]

  v4 = *a2;
  v8 = (__m128i)(unsigned __int64)&pwsz;
  v7[0] = &pwsz;
  v7[1] = 0LL;
  v9 = (unsigned __int64)&pwsz;
  LOBYTE(v13) = 0;
  v10 = v4;
  v5 = *a1;
  v11 = (__m128i)(unsigned __int64)&pwsz;
  LOBYTE(v14) = 0;
  v12 = v5;
  return Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
           &v12,
           (__int64)v7,
           v14,
           &v11,
           &v10,
           (__int64)&v9,
           v13,
           &v8,
           1,
           a4);
}
