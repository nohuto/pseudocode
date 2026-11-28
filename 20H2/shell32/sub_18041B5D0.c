/*
 * XREFs of sub_18041B5D0 @ 0x18041B5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004D9D8 @ 0x18004D9D8 (sub_18004D9D8.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800D2330 @ 0x1800D2330 (sub_1800D2330.c)
 *     sub_18041A534 @ 0x18041A534 (sub_18041A534.c)
 *     sub_18041AE84 @ 0x18041AE84 (sub_18041AE84.c)
 */

__int64 __fastcall sub_18041B5D0(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rsi
  int v9; // ebx
  int v10; // edx
  __int64 v12; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1 - 360;
  v9 = sub_1800D2330(a1 - 360);
  if ( v9 < 0 )
  {
    v10 = 1965;
LABEL_3:
    sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\propertreehost.cpp", v9);
    return (unsigned int)v9;
  }
  if ( a2 )
  {
    if ( (int)sub_18004D9D8(*(_QWORD *)(a1 + 160), a2, &v14) < 0 || (v14 & 0xA) == 0 )
      return 1LL;
    v9 = sub_18041A534(v5, &v14);
    if ( v9 < 0 )
    {
      v10 = 1975;
      goto LABEL_3;
    }
    if ( sub_18041AE84(v12, v14, a4, a5) )
      return 0LL;
  }
  return 2147942487LL;
}
