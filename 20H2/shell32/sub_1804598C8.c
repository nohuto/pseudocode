/*
 * XREFs of sub_1804598C8 @ 0x1804598C8
 * Callers:
 *     sub_1804592C8 @ 0x1804592C8 (sub_1804592C8.c)
 * Callees:
 *     sub_1800E1E78 @ 0x1800E1E78 (sub_1800E1E78.c)
 *     sub_1800E1EFC @ 0x1800E1EFC (sub_1800E1EFC.c)
 */

unsigned __int16 *__fastcall sub_1804598C8(unsigned __int16 *a1)
{
  __int64 v1; // r11
  char *v3; // rsi
  unsigned __int64 v4; // rdi
  int v5; // r8d
  char *v6; // rsi
  char v7; // al
  char v8; // al
  char *v9; // rsi
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (char *)a1 + 5;
    v4 = (unsigned __int64)a1 + *a1 - (((__int64)*((char *)a1 + 4) >> 63) & 2);
    if ( v4 > (unsigned __int64)a1 + 5 )
    {
      v5 = sub_1800E1EFC((_BYTE *)a1 + 5, v4 - (_QWORD)v3, &v11);
      if ( v5 >= 0 )
      {
        v6 = &v3[v11 + 1];
        v7 = *((_BYTE *)a1 + 4);
        if ( v7 < 0 )
        {
          v5 = sub_1800E1EFC(v6, v4 - (_QWORD)v6, &v11);
          if ( v5 < 0 )
            return (unsigned __int16 *)v1;
          v6 += v11 + 1;
          v7 = *((_BYTE *)a1 + 4);
        }
        if ( (v7 & 0x40) != 0 )
        {
          v5 = sub_1800E1EFC(v6, v4 - (_QWORD)v6, &v11);
          if ( v5 < 0 )
            return (unsigned __int16 *)v1;
          v6 += v11 + 1;
          v7 = *((_BYTE *)a1 + 4);
        }
        if ( (v7 & 0x10) != 0 )
        {
          v5 = sub_1800E1E78(v6, (v4 - (unsigned __int64)v6) >> 1, &v11);
          if ( v5 < 0 )
            return (unsigned __int16 *)v1;
          v8 = *((_BYTE *)a1 + 4);
          v9 = &v6[2 * v11 + 2];
          if ( v8 < 0 )
          {
            v5 = sub_1800E1E78(v9, (v4 - (unsigned __int64)v9) >> 1, &v11);
            if ( v5 < 0 )
              return (unsigned __int16 *)v1;
            v8 = *((_BYTE *)a1 + 4);
            v9 += 2 * v11 + 2;
          }
          if ( (v8 & 0x40) != 0 )
            v5 = sub_1800E1E78(v9, (v4 - (unsigned __int64)v9) >> 1, &v11);
        }
        if ( v5 >= 0 )
          return a1;
      }
    }
  }
  return (unsigned __int16 *)v1;
}
