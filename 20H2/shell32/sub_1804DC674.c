/*
 * XREFs of sub_1804DC674 @ 0x1804DC674
 * Callers:
 *     sub_1804DB160 @ 0x1804DB160 (sub_1804DB160.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804DB620 @ 0x1804DB620 (sub_1804DB620.c)
 *     sub_1804DB6D0 @ 0x1804DB6D0 (sub_1804DB6D0.c)
 *     sub_1804DD30C @ 0x1804DD30C (sub_1804DD30C.c)
 *     sub_1804DFEB4 @ 0x1804DFEB4 (sub_1804DFEB4.c)
 */

__int64 __fastcall sub_1804DC674(__int64 a1, IStream *a2, char a3)
{
  int v6; // ebx
  int v7; // r15d
  int v8; // r14d
  unsigned int v9; // ebp
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  int pv; // [rsp+28h] [rbp-40h] BYREF

  v11 = 0LL;
  v6 = IStream_Read(a2, &pv, 4u);
  if ( v6 >= 0 )
  {
    v7 = pv;
    v6 = IStream_Read(a2, &pv, 4u);
    if ( v6 >= 0 )
    {
      v8 = pv;
      v6 = IStream_Read(a2, &pv, 4u);
      if ( v6 >= 0 )
      {
        v9 = pv;
        v6 = sub_1804DD30C(a2, &v11);
        if ( v6 >= 0 )
        {
          if ( a3 )
          {
            v6 = sub_1804DB6D0(a1 + 32, v7, v8);
            if ( v6 >= 0 )
            {
              v6 = sub_1804DB620(a1 + 32, v11);
              if ( v6 >= 0 )
                sub_1804DFEB4(a1 + 48, v9);
            }
          }
        }
      }
    }
  }
  sub_1800DE7B0(&v11);
  return (unsigned int)v6;
}
