/*
 * XREFs of expf @ 0x18012D883
 * Callers:
 *     sub_1803BC380 @ 0x1803BC380 (sub_1803BC380.c)
 *     sub_1803CF9D0 @ 0x1803CF9D0 (sub_1803CF9D0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl expf(float X)
{
  return __imp_expf(X);
}
