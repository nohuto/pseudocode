/*
 * XREFs of ceilf @ 0x18012D877
 * Callers:
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800C53DC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 *     sub_180122F1C @ 0x180122F1C (sub_180122F1C.c)
 *     sub_1803BC380 @ 0x1803BC380 (sub_1803BC380.c)
 *     sub_1803CF9D0 @ 0x1803CF9D0 (sub_1803CF9D0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl ceilf(float X)
{
  return __imp_ceilf(X);
}
