/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_2_dll @ 0x1800F5B28
 * Callers:
 *     __imp_load_RegisterDragDrop @ 0x1800F5B1C (__imp_load_RegisterDragDrop.c)
 *     __imp_load_RevokeDragDrop @ 0x1800F5BA1 (__imp_load_RevokeDragDrop.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_com_ole32_l1_1_2_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_com_ole32_l1_1_2_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
