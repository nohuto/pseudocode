/*
 * XREFs of sub_18025B834 @ 0x18025B834
 * Callers:
 *     sub_1802FE562 @ 0x1802FE562 (sub_1802FE562.c)
 *     sub_1802FE758 @ 0x1802FE758 (sub_1802FE758.c)
 *     sub_1802FE932 @ 0x1802FE932 (sub_1802FE932.c)
 *     unknown_libname_283 @ 0x1802FEA76 (unknown_libname_283.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

_BOOL8 __fastcall sub_18025B834(void **a1)
{
  void *v2; // rcx
  _BOOL8 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    *a1 = 0LL;
    result = sub_1800B0EB0(0LL);
    *a1 = 0LL;
  }
  return result;
}
