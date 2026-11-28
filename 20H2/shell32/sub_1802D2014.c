/*
 * XREFs of sub_1802D2014 @ 0x1802D2014
 * Callers:
 *     sub_1802D20F0 @ 0x1802D20F0 (sub_1802D20F0.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

__int64 (__fastcall **__fastcall sub_1802D2014(_QWORD *a1))()
{
  void *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *a1 = &off_1805B7D40;
  a1[2] = off_1805B7D08;
  v2 = (void *)a1[4];
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    a1[4] = 0LL;
  }
  result = &off_180595A80;
  *a1 = &off_180595A80;
  return result;
}
