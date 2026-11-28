/*
 * XREFs of sub_1801BF4F0 @ 0x1801BF4F0
 * Callers:
 *     sub_1801BE070 @ 0x1801BE070 (sub_1801BE070.c)
 * Callees:
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BEEA0 @ 0x1801BEEA0 (sub_1801BEEA0.c)
 */

__int64 __fastcall sub_1801BF4F0(__int64 a1, int a2, const PROPVARIANT *a3)
{
  int v6; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-48h] BYREF

  v6 = 1;
  if ( a3->vt )
  {
    v6 = sub_1801BEEA0(a1, a3, 0LL);
    if ( v6 == 1 )
    {
      v6 = PropVariantCopy(&pvarDest, a3);
      if ( v6 >= 0 )
      {
        if ( (unsigned int)sub_1800A25B0(*(_QWORD *)(a1 + 56), a2, &pvarDest) == -1 )
        {
          v6 = -2147024882;
        }
        else
        {
          v6 = 0;
          *(_BYTE *)(a1 + 64) = 1;
          pvarDest.vt = 0;
        }
        PropVariantClear(&pvarDest);
      }
    }
  }
  return (unsigned int)v6;
}
