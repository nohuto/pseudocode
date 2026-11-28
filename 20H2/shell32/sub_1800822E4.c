/*
 * XREFs of sub_1800822E4 @ 0x1800822E4
 * Callers:
 *     sub_1800823B0 @ 0x1800823B0 (sub_1800823B0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007DA68 @ 0x18007DA68 (sub_18007DA68.c)
 *     sub_18007DD88 @ 0x18007DD88 (sub_18007DD88.c)
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_18007F9D8 @ 0x18007F9D8 (sub_18007F9D8.c)
 *     sub_180081A7C @ 0x180081A7C (sub_180081A7C.c)
 */

__int64 __fastcall sub_1800822E4(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v2; // rsi
  int v3; // ebx
  __int64 v4; // rbx
  int v5; // edi
  int v7; // edx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(a1 + 120) )
    return 0LL;
  v1 = (_QWORD *)(a1 + 112);
  v2 = a1 + 16;
  v3 = sub_18007F9D8(a1 + 16, *(_QWORD *)(a1 + 112), &v10);
  if ( v3 < 0 )
  {
    v7 = 183;
LABEL_11:
    sub_18006CA9C(
      (int)retaddr,
      v7,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      v3);
    return (unsigned int)v3;
  }
  v4 = v10;
  if ( !v10 )
    return 0LL;
  LODWORD(v10) = 0;
  v5 = sub_18007DD88(v4, &v10);
  if ( v5 < 0 )
  {
    v8 = 190;
  }
  else
  {
    v5 = sub_180081A7C(v2, v4);
    if ( v5 < 0 )
    {
      v8 = 192;
    }
    else
    {
      v5 = sub_18007E30C(v2, v4, v1);
      if ( v5 >= 0 )
      {
        v3 = sub_18007DA68(v2, v4, v1);
        if ( v3 >= 0 )
          return 0LL;
        v7 = 196;
        goto LABEL_11;
      }
      v8 = 194;
    }
  }
  sub_18006CA9C(
    (int)retaddr,
    v8,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    v5);
  return (unsigned int)v5;
}
