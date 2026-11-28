/*
 * XREFs of __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x1800F1376
 * Callers:
 *     __imp_load_UMgrOpenProcessTokenForQuery @ 0x1800F136A (__imp_load_UMgrOpenProcessTokenForQuery.c)
 *     __imp_load_UMgrOpenProcessHandleForAccess @ 0x1800F13EF (__imp_load_UMgrOpenProcessHandleForAccess.c)
 *     __imp_load_UMgrQueryUserContext @ 0x1800F13FB (__imp_load_UMgrQueryUserContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_usermgr_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
