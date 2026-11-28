/*
 * XREFs of __tailMerge_api_ms_win_core_shlwapi_obsolete_l1_1_0_dll @ 0x1800B6842
 * Callers:
 *     __imp_load_StrCmpIW @ 0x1800B6836 (__imp_load_StrCmpIW.c)
 *     __imp_load_QISearch @ 0x1800B69D7 (__imp_load_QISearch.c)
 *     __imp_load_StrChrW @ 0x1800B69FB (__imp_load_StrChrW.c)
 *     __imp_load_StrChrIW @ 0x1800B6A1F (__imp_load_StrChrIW.c)
 *     __imp_load_StrCmpICW @ 0x1800B6A43 (__imp_load_StrCmpICW.c)
 *     __imp_load_StrCmpW @ 0x1800B6B28 (__imp_load_StrCmpW.c)
 *     __imp_load_StrCmpNW @ 0x1800B6BC5 (__imp_load_StrCmpNW.c)
 *     __imp_load_StrCmpNIW @ 0x1800B6C86 (__imp_load_StrCmpNIW.c)
 *     __imp_load_StrCmpNCA @ 0x1800B6F35 (__imp_load_StrCmpNCA.c)
 *     __imp_load_StrStrIW @ 0x1800B6F8F (__imp_load_StrStrIW.c)
 *     __imp_load_StrCmpNICW @ 0x1800B6FA1 (__imp_load_StrCmpNICW.c)
 *     __imp_load_StrCmpCW @ 0x1800B70F2 (__imp_load_StrCmpCW.c)
 *     __imp_load_StrDupW @ 0x1800B7150 (__imp_load_StrDupW.c)
 *     __imp_load_StrToIntW @ 0x1800B734B (__imp_load_StrToIntW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180034E50 (__delayLoadHelper2.c)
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
