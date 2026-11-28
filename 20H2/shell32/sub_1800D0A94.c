/*
 * XREFs of sub_1800D0A94 @ 0x1800D0A94
 * Callers:
 *     sub_1800D088C @ 0x1800D088C (sub_1800D088C.c)
 *     sub_1803E09EC @ 0x1803E09EC (sub_1803E09EC.c)
 *     sub_18041A534 @ 0x18041A534 (sub_18041A534.c)
 *     sub_18041BD40 @ 0x18041BD40 (sub_18041BD40.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 */

__int64 *__fastcall sub_1800D0A94(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    sub_180021C14(&v5);
    v5 = *a1;
    *a1 = v2;
    sub_18001DEC0(&v5);
  }
  return a1;
}
