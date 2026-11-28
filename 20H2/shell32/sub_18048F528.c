/*
 * XREFs of sub_18048F528 @ 0x18048F528
 * Callers:
 *     sub_18048F670 @ 0x18048F670 (sub_18048F670.c)
 *     sub_18048F880 @ 0x18048F880 (sub_18048F880.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

__int64 (__fastcall **__fastcall sub_18048F528(_QWORD *a1))()
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 (__fastcall **result)(); // rax

  v2 = (void *)a1[3];
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180494E90, 0LL);
    a1[3] = 0LL;
    sub_1800B0EB0(0LL);
    a1[3] = 0LL;
  }
  v3 = (void *)a1[2];
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180494E30, 0LL);
    a1[2] = 0LL;
    sub_1800B0EB0(0LL);
    a1[2] = 0LL;
  }
  v4 = (void *)a1[1];
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180494E60, 0LL);
    a1[1] = 0LL;
    sub_1800B0EB0(0LL);
    a1[1] = 0LL;
  }
  result = off_1805A6CD0;
  *a1 = off_1805A6CD0;
  return result;
}
