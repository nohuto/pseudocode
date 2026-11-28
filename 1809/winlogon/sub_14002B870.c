/*
 * XREFs of sub_14002B870 @ 0x14002B870
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 *     sub_140006830 @ 0x140006830 (sub_140006830.c)
 *     sub_140020990 @ 0x140020990 (sub_140020990.c)
 *     sub_1400241A0 @ 0x1400241A0 (sub_1400241A0.c)
 *     sub_1400247D0 @ 0x1400247D0 (sub_1400247D0.c)
 *     sub_140024FB0 @ 0x140024FB0 (sub_140024FB0.c)
 *     sub_140025A60 @ 0x140025A60 (sub_140025A60.c)
 *     sub_14002ECE4 @ 0x14002ECE4 (sub_14002ECE4.c)
 *     sub_14002FA98 @ 0x14002FA98 (sub_14002FA98.c)
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 *     sub_140033670 @ 0x140033670 (sub_140033670.c)
 *     sub_14005076C @ 0x14005076C (sub_14005076C.c)
 *     sub_14005579C @ 0x14005579C (sub_14005579C.c)
 *     sub_140057D60 @ 0x140057D60 (sub_140057D60.c)
 *     sub_140059120 @ 0x140059120 (sub_140059120.c)
 *     sub_14005DC30 @ 0x14005DC30 (sub_14005DC30.c)
 *     sub_14006720C @ 0x14006720C (sub_14006720C.c)
 *     sub_14006AB1C @ 0x14006AB1C (sub_14006AB1C.c)
 *     sub_14006D824 @ 0x14006D824 (sub_14006D824.c)
 *     sub_140074268 @ 0x140074268 (sub_140074268.c)
 *     sub_1400755B0 @ 0x1400755B0 (sub_1400755B0.c)
 *     sub_140075B9C @ 0x140075B9C (sub_140075B9C.c)
 *     sub_140079874 @ 0x140079874 (sub_140079874.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14002B870(_WORD *a1, __int64 a2, __int64 a3)
{
  int v3; // r10d
  __int64 v4; // r9
  __int64 v5; // r8
  __int16 v6; // ax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !a2 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = 0;
    if ( a2 )
    {
      v4 = 2147483646 - a2;
      v5 = a3 - (_QWORD)a1;
      while ( v4 + a2 )
      {
        v6 = *(_WORD *)((char *)a1 + v5);
        if ( !v6 )
          break;
        *a1++ = v6;
        if ( !--a2 )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      --a1;
      v3 = -2147024774;
    }
  }
  *a1 = 0;
  return (unsigned int)v3;
}
