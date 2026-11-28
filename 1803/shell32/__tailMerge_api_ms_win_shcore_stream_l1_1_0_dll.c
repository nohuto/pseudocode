/*
 * XREFs of __tailMerge_api_ms_win_shcore_stream_l1_1_0_dll @ 0x1800E137C
 * Callers:
 *     __imp_load_SHOpenRegStream2W @ 0x1800E1370 (__imp_load_SHOpenRegStream2W.c)
 *     __imp_load_IStream_Write @ 0x1800E14FF (__imp_load_IStream_Write.c)
 *     __imp_load_IStream_Read @ 0x1800E150B (__imp_load_IStream_Read.c)
 *     __imp_load_IStream_Reset @ 0x1800E1517 (__imp_load_IStream_Reset.c)
 *     __imp_load_SHCreateMemStream @ 0x1800E1523 (__imp_load_SHCreateMemStream.c)
 *     __imp_load_SHCreateStreamOnFileEx @ 0x1800E153B (__imp_load_SHCreateStreamOnFileEx.c)
 *     __imp_load_IStream_Size @ 0x1800E165C (__imp_load_IStream_Size.c)
 *     __imp_load_SHCreateStreamOnFileW @ 0x1800E171D (__imp_load_SHCreateStreamOnFileW.c)
 *     __imp_load_IStream_ReadStr @ 0x1800E17BA (__imp_load_IStream_ReadStr.c)
 *     __imp_load_IStream_WriteStr @ 0x1800E17C6 (__imp_load_IStream_WriteStr.c)
 *     __imp_load_IStream_Copy @ 0x1800E17EA (__imp_load_IStream_Copy.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180097E90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_stream_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_stream_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
