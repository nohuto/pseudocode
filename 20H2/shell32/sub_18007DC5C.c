/*
 * XREFs of sub_18007DC5C @ 0x18007DC5C
 * Callers:
 *     sub_18007DA68 @ 0x18007DA68 (sub_18007DA68.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007E8E0 @ 0x18007E8E0 (sub_18007E8E0.c)
 *     sub_18007F9D8 @ 0x18007F9D8 (sub_18007F9D8.c)
 *     sub_180583D98 @ 0x180583D98 (sub_180583D98.c)
 */

__int64 __fastcall sub_18007DC5C(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rbx
  int v7; // esi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  char v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  while ( 2 )
  {
    v6 = 0LL;
    if ( !*(_QWORD *)(a1 + 72) )
      return 0LL;
    while ( 1 )
    {
      v7 = sub_18007F9D8(a1, v6, &v14);
      if ( v7 < 0 )
      {
        v11 = 502;
        goto LABEL_13;
      }
      if ( v14 != a2 )
        break;
LABEL_5:
      if ( (unsigned __int64)++v6 >= *(_QWORD *)(a1 + 72) )
        return 0LL;
    }
    v7 = sub_18007E8E0(v14, &v13);
    if ( v7 < 0 )
    {
      v11 = 506;
LABEL_13:
      sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v7);
      return (unsigned int)v7;
    }
    if ( v13 )
      goto LABEL_5;
    *a3 = 1;
    v9 = sub_180583D98(a1 + 64, v6);
    v10 = v9;
    if ( v9 >= 0 )
      continue;
    break;
  }
  sub_18006CA9C((int)retaddr, 511, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v9);
  return v10;
}
