/*
 * XREFs of ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@000W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18025A4B4
 * Callers:
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180169A90 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016F580 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18025A578 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_18025A578.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        int a5,
        __int64 a6)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  _QWORD v10[2]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v11; // [rsp+60h] [rbp-9h] BYREF
  __int128 v12; // [rsp+70h] [rbp+7h] BYREF
  __int128 v13; // [rsp+80h] [rbp+17h] BYREF
  __int128 v14; // [rsp+90h] [rbp+27h] BYREF
  __int128 v15; // [rsp+A0h] [rbp+37h] BYREF
  unsigned int v16; // [rsp+C0h] [rbp+57h]
  int v17; // [rsp+C8h] [rbp+5Fh]

  v6 = *a4;
  v10[0] = &pwsz;
  v12 = v6;
  v7 = *a2;
  v10[1] = 0LL;
  v11 = (unsigned __int64)&pwsz;
  v13 = *a3;
  LOBYTE(v16) = 0;
  v8 = *a1;
  LOBYTE(v17) = 0;
  v14 = v7;
  v15 = v8;
  return Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
           (unsigned int)&v15,
           (unsigned int)&v14,
           v17,
           (unsigned int)v10,
           (__int64)&v13,
           (__int64)&v12,
           v16,
           (__int64)&v11,
           a5,
           a6);
}
