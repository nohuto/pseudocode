/*
 * XREFs of sub_180331F84 @ 0x180331F84
 * Callers:
 *     sub_18032F900 @ 0x18032F900 (sub_18032F900.c)
 *     sub_18032FB50 @ 0x18032FB50 (sub_18032FB50.c)
 *     sub_18032FEB0 @ 0x18032FEB0 (sub_18032FEB0.c)
 *     sub_180331EDC @ 0x180331EDC (sub_180331EDC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180331AD4 @ 0x180331AD4 (sub_180331AD4.c)
 *     sub_180332254 @ 0x180332254 (sub_180332254.c)
 *     sub_180332400 @ 0x180332400 (sub_180332400.c)
 *     sub_1803326CC @ 0x1803326CC (sub_1803326CC.c)
 *     sub_1803327B0 @ 0x1803327B0 (sub_1803327B0.c)
 */

__int64 __fastcall sub_180331F84(__int64 a1, _DWORD *a2, int a3)
{
  unsigned int v6; // r14d
  int v7; // r8d
  int v8; // r9d
  int v9; // r15d
  int v11; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+44h] [rbp-1Ch]
  int v13; // [rsp+48h] [rbp-18h] BYREF
  int v14; // [rsp+4Ch] [rbp-14h] BYREF
  signed int v15; // [rsp+50h] [rbp-10h] BYREF
  int v16; // [rsp+54h] [rbp-Ch]

  a2[1] = 0;
  *a2 = 0;
  v6 = -2147467259;
  sub_1803327B0(a1, &v11);
  if ( v11 == v12 )
  {
    sub_180331AD4(a1, (LPARAM)&v15);
    sub_180332400(a1, (unsigned int)v15, &v11);
    if ( v15 >= v11 && v15 <= v12 )
    {
      v7 = v16;
      if ( v16 >= v11 && v16 <= v12 && v11 != v12 )
      {
        if ( v15 < v16 )
          v7 = v15;
        sub_180332254(a1, *(_QWORD *)(a1 + 624), v7, v12, (__int64)&v14, (__int64)&v13, 0LL);
        v8 = v16;
        v9 = v14;
        if ( v16 <= v14 )
        {
          if ( a3 )
            v9 = v13;
          if ( v15 > v16 )
            v8 = v15;
          sub_1803326CC(a1, *(_QWORD *)(a1 + 624), v11, v8, (__int64)&v13);
          if ( v13 != v9 )
          {
            *a2 = v13;
            v6 = 0;
            a2[1] = v9;
          }
        }
      }
    }
  }
  return v6;
}
