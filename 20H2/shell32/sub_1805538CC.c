/*
 * XREFs of sub_1805538CC @ 0x1805538CC
 * Callers:
 *     sub_180553A40 @ 0x180553A40 (sub_180553A40.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

__int64 (__fastcall **__fastcall sub_1805538CC(_QWORD *a1))()
{
  void *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *a1 = off_1805D1900;
  a1[1] = off_1805D1940;
  v2 = (void *)a1[3];
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18053D6A0, 1LL);
    a1[3] = 0LL;
  }
  *a1 = off_1805AA178;
  result = off_1805AA1B8;
  a1[1] = off_1805AA1B8;
  return result;
}
