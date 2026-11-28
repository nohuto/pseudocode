/*
 * XREFs of __tailMerge_api_ms_win_core_shlwapi_obsolete_l1_1_0_dll @ 0x1800F503A
 * Callers:
 *     __imp_load_StrCmpIW @ 0x1800F502E (__imp_load_StrCmpIW.c)
 *     __imp_load_QISearch @ 0x1800F5144 (__imp_load_QISearch.c)
 *     __imp_load_StrChrW @ 0x1800F51E1 (__imp_load_StrChrW.c)
 *     __imp_load_StrChrIW @ 0x1800F5272 (__imp_load_StrChrIW.c)
 *     __imp_load_StrCmpICW @ 0x1800F528A (__imp_load_StrCmpICW.c)
 *     __imp_load_StrCmpW @ 0x1800F52EA (__imp_load_StrCmpW.c)
 *     __imp_load_StrCmpNW @ 0x1800F537B (__imp_load_StrCmpNW.c)
 *     __imp_load_StrCmpNIW @ 0x1800F543C (__imp_load_StrCmpNIW.c)
 *     __imp_load_StrCmpNCA @ 0x1800F56F8 (__imp_load_StrCmpNCA.c)
 *     __imp_load_StrStrIW @ 0x1800F57AD (__imp_load_StrStrIW.c)
 *     __imp_load_StrCmpNICW @ 0x1800F57B9 (__imp_load_StrCmpNICW.c)
 *     __imp_load_StrCmpCW @ 0x1800F58B6 (__imp_load_StrCmpCW.c)
 *     __imp_load_StrDupW @ 0x1800F58E6 (__imp_load_StrDupW.c)
 *     __imp_load_StrToIntW @ 0x1800F5AEC (__imp_load_StrToIntW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_shlwapi_obsolete_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_shlwapi_obsolete_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
