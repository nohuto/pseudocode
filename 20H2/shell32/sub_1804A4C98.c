/*
 * XREFs of sub_1804A4C98 @ 0x1804A4C98
 * Callers:
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804A2B44 @ 0x1804A2B44 (sub_1804A2B44.c)
 *     sub_1804A3068 @ 0x1804A3068 (sub_1804A3068.c)
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 *     sub_18050EA3C @ 0x18050EA3C (sub_18050EA3C.c)
 */

__int64 __fastcall sub_1804A4C98(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v6; // ebx
  int v7; // edx
  int v8; // r9d
  int v9; // eax
  void *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-28h] BYREF
  void *pData; // [rsp+58h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+10h]
  int v18; // [rsp+A8h] [rbp+30h] BYREF

  v18 = a4;
  v12 = a5;
  v15 = a1;
  v14 = a2;
  v13 = a3;
  sub_1804A2B44((__int64 *)&pData, &v15, &v14, &v13, &v18, &v12);
  if ( !pData )
  {
    v6 = -2147024882;
    v7 = 904;
    v8 = -2147024882;
LABEL_9:
    sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\copyfgd.cpp", v8);
    goto LABEL_11;
  }
  if ( (unsigned int)sub_18050EA3C(a3) )
  {
    v9 = sub_1804A3068((__int64 *)pData);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = 907;
LABEL_8:
      v8 = v9;
      goto LABEL_9;
    }
  }
  else
  {
    v9 = sub_1804A3144((__int64)pData);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = 911;
      goto LABEL_8;
    }
  }
  v6 = 0;
LABEL_11:
  v10 = pData;
  if ( pData )
  {
    pData = 0LL;
    sub_1800BBBD0((__int64)v10);
  }
  return v6;
}
