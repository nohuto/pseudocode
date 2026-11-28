/*
 * XREFs of __tailMerge_api_ms_win_shcore_stream_l1_1_0_dll @ 0x1800A444C
 * Callers:
 *     __imp_load_IStream_Reset @ 0x1800A4440 (__imp_load_IStream_Reset.c)
 *     __imp_load_SHCreateMemStream @ 0x1800A44DD (__imp_load_SHCreateMemStream.c)
 *     __imp_load_IStream_Read @ 0x1800A44EF (__imp_load_IStream_Read.c)
 *     __imp_load_IStream_Write @ 0x1800A4501 (__imp_load_IStream_Write.c)
 *     __imp_load_SHCreateStreamOnFileEx @ 0x1800A4629 (__imp_load_SHCreateStreamOnFileEx.c)
 *     __imp_load_IStream_Size @ 0x1800A464D (__imp_load_IStream_Size.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180081AE0 (__delayLoadHelper2.c)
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
