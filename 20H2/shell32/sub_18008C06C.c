/*
 * XREFs of sub_18008C06C @ 0x18008C06C
 * Callers:
 *     sub_1800D0438 @ 0x1800D0438 (sub_1800D0438.c)
 *     sub_1800E31F0 @ 0x1800E31F0 (sub_1800E31F0.c)
 *     sub_1802CE140 @ 0x1802CE140 (sub_1802CE140.c)
 *     sub_1802F90D0 @ 0x1802F90D0 (sub_1802F90D0.c)
 *     sub_1803620F0 @ 0x1803620F0 (sub_1803620F0.c)
 *     sub_180363700 @ 0x180363700 (sub_180363700.c)
 *     sub_1803669A8 @ 0x1803669A8 (sub_1803669A8.c)
 *     sub_180511308 @ 0x180511308 (sub_180511308.c)
 *     sub_180518EF0 @ 0x180518EF0 (sub_180518EF0.c)
 * Callees:
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 */

__int64 __fastcall sub_18008C06C(LPVOID pv, LPVOID a2, _QWORD *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( a2 )
  {
    if ( pv )
    {
      v3 = sub_18008C0D4(pv, a2, a3);
      CoTaskMemFree(pv);
      CoTaskMemFree(a2);
      return v3;
    }
  }
  else if ( pv )
  {
    *a3 = pv;
    return v3;
  }
  if ( a2 )
    *a3 = a2;
  else
    return (unsigned int)-2147024809;
  return v3;
}
