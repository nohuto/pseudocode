/*
 * XREFs of sub_18048F330 @ 0x18048F330
 * Callers:
 *     sub_18048F70C @ 0x18048F70C (sub_18048F70C.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

__int64 __fastcall sub_18048F330(_QWORD *a1)
{
  void *v2; // rcx

  *a1 = off_1805CB660;
  a1[1] = off_1805CB700;
  a1[2] = off_1805CB6C0;
  a1[3] = off_1805CB740;
  a1[4] = off_1805CB720;
  a1[7] = off_1805CB780;
  sub_180071A98(a1 + 9);
  sub_1800DE7B0(a1 + 10);
  v2 = (void *)a1[11];
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    a1[11] = 0LL;
    sub_1800B0EB0(0LL);
    a1[11] = 0LL;
  }
  return sub_18048F2DC((__int64)(a1 + 2));
}
