/*
 * XREFs of sub_18048F3E4 @ 0x18048F3E4
 * Callers:
 *     sub_18048F7C0 @ 0x18048F7C0 (sub_18048F7C0.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

__int64 __fastcall sub_18048F3E4(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)a1[10];
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    a1[10] = 0LL;
    sub_1800B0EB0(0LL);
    a1[10] = 0LL;
  }
  v3 = (void *)a1[9];
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    a1[9] = 0LL;
    sub_1800B0EB0(0LL);
    a1[9] = 0LL;
  }
  v4 = (void *)a1[8];
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    a1[8] = 0LL;
    sub_1800B0EB0(0LL);
    a1[8] = 0LL;
  }
  return sub_18048F2DC((__int64)(a1 + 2));
}
