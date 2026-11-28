/*
 * XREFs of sub_18007DF68 @ 0x18007DF68
 * Callers:
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_1800C1990 @ 0x1800C1990 (sub_1800C1990.c)
 *     sub_180586354 @ 0x180586354 (sub_180586354.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007E0CC @ 0x18007E0CC (sub_18007E0CC.c)
 *     sub_18007E1D8 @ 0x18007E1D8 (sub_18007E1D8.c)
 *     sub_1800B87D8 @ 0x1800B87D8 (sub_1800B87D8.c)
 */

__int64 sub_18007DF68(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, ...)
{
  unsigned __int64 v4; // rsi
  __int64 v8; // rbx
  int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  int v13; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF
  va_list va; // [rsp+60h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = 0LL;
  if ( !a3 )
  {
LABEL_7:
    v10 = sub_1800B87D8(a1, va);
    v11 = v10;
    if ( v10 >= 0 )
      return 0LL;
    sub_18006CA9C((int)retaddr, 187, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v10);
    return v11;
  }
  v8 = a2 + 16;
  while ( 1 )
  {
    if ( *(_DWORD *)(v8 + 8) != a4 )
      goto LABEL_6;
    v9 = sub_18007E1D8(a1 + 80, &v15);
    if ( v9 < 0 )
      break;
    v9 = sub_18007E0CC(v15, v8 & ((unsigned __int128)-(__int128)(unsigned __int64)(v8 - 16) >> 64));
    if ( v9 < 0 )
    {
      v13 = 182;
      goto LABEL_11;
    }
LABEL_6:
    ++v4;
    v8 += 56LL;
    if ( v4 >= a3 )
      goto LABEL_7;
  }
  v13 = 181;
LABEL_11:
  sub_18006CA9C((int)retaddr, v13, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v9);
  return (unsigned int)v9;
}
