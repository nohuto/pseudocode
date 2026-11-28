/*
 * XREFs of sub_1802B1294 @ 0x1802B1294
 * Callers:
 *     unknown_libname_248 @ 0x1802B2099 (unknown_libname_248.c)
 *     unknown_libname_249 @ 0x1802B20A5 (unknown_libname_249.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 */

__int64 __fastcall sub_1802B1294(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_180045DDC(v1);
  return result;
}
