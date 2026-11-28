/*
 * XREFs of sub_1804F4654 @ 0x1804F4654
 * Callers:
 *     sub_1804F40B8 @ 0x1804F40B8 (sub_1804F40B8.c)
 *     sub_1804F537C @ 0x1804F537C (sub_1804F537C.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

_BOOL8 __fastcall sub_1804F4654(void **a1)
{
  _BOOL8 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804F6130, 0LL);
    *a1 = 0LL;
    result = sub_1800B0EB0(0LL);
    *a1 = 0LL;
  }
  return result;
}
