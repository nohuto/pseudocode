/*
 * XREFs of sub_180427E70 @ 0x180427E70
 * Callers:
 *     sub_180427784 @ 0x180427784 (sub_180427784.c)
 *     sub_180427E70 @ 0x180427E70 (sub_180427E70.c)
 * Callees:
 *     sub_18021E214 @ 0x18021E214 (sub_18021E214.c)
 *     sub_18021FDC0 @ 0x18021FDC0 (sub_18021FDC0.c)
 *     sub_1802208D0 @ 0x1802208D0 (sub_1802208D0.c)
 *     sub_180221160 @ 0x180221160 (sub_180221160.c)
 *     sub_180426FF4 @ 0x180426FF4 (sub_180426FF4.c)
 *     sub_180427E70 @ 0x180427E70 (sub_180427E70.c)
 */

__int64 __fastcall sub_180427E70(unsigned int *a1, int a2)
{
  volatile signed __int32 **v2; // rsi
  int v5; // ebx

  v2 = (volatile signed __int32 **)(a1 + 2);
  v5 = sub_18021E214((_QWORD *)a1 + 1);
  if ( v5 >= 0 )
  {
    v5 = sub_18021FDC0(*v2, *a1, 0xFFFF, 0);
    if ( v5 < 0 || (v5 = sub_1802208D0((__int64)*v2, 0LL, 0, 0LL), v5 < 0) )
    {
      sub_180426FF4(v2);
      if ( (unsigned int)sub_180221160(*a1, v5, 0LL, a2, 50118LL) )
        return (unsigned int)sub_180427E70(a1, 1LL);
    }
  }
  return (unsigned int)v5;
}
