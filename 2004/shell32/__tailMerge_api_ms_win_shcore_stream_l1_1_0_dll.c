/*
 * XREFs of __tailMerge_api_ms_win_shcore_stream_l1_1_0_dll @ 0x180115053
 * Callers:
 *     __imp_load_SHOpenRegStream2W @ 0x180115047 (__imp_load_SHOpenRegStream2W.c)
 *     __imp_load_IStream_Write @ 0x1801151E8 (__imp_load_IStream_Write.c)
 *     __imp_load_IStream_Read @ 0x1801151FA (__imp_load_IStream_Read.c)
 *     __imp_load_IStream_Reset @ 0x18011520C (__imp_load_IStream_Reset.c)
 *     __imp_load_SHCreateMemStream @ 0x18011521E (__imp_load_SHCreateMemStream.c)
 *     __imp_load_IStream_Size @ 0x180115393 (__imp_load_IStream_Size.c)
 *     __imp_load_SHCreateStreamOnFileEx @ 0x180115527 (__imp_load_SHCreateStreamOnFileEx.c)
 *     __imp_load_SHCreateStreamOnFileW @ 0x180115539 (__imp_load_SHCreateStreamOnFileW.c)
 *     __imp_load_IStream_ReadStr @ 0x180115685 (__imp_load_IStream_ReadStr.c)
 *     __imp_load_IStream_WriteStr @ 0x180115697 (__imp_load_IStream_WriteStr.c)
 *     __imp_load_IStream_Copy @ 0x1801156A9 (__imp_load_IStream_Copy.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18009C2E0 (__delayLoadHelper2.c)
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
