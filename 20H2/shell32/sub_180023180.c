/*
 * XREFs of sub_180023180 @ 0x180023180
 * Callers:
 *     sub_18007E47C @ 0x18007E47C (sub_18007E47C.c)
 *     sub_1800A9AB0 @ 0x1800A9AB0 (sub_1800A9AB0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007F9D8 @ 0x18007F9D8 (sub_18007F9D8.c)
 */

__int64 __fastcall sub_180023180(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rbx
  int v7; // eax
  unsigned int v8; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  *a3 = 0;
  if ( !*(_QWORD *)(a1 + 72) )
    return 0LL;
  while ( 1 )
  {
    v7 = sub_18007F9D8(a1, v3, &v11);
    v8 = v7;
    if ( v7 < 0 )
      break;
    if ( v11 != a2 && *(_QWORD *)(v11 + 96) && *(_QWORD *)(v11 + 96) == a2 )
    {
      *a3 = 1;
      return 0LL;
    }
    if ( (unsigned __int64)++v3 >= *(_QWORD *)(a1 + 72) )
      return 0LL;
  }
  sub_18006CA9C(retaddr, 301LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", (unsigned int)v7);
  return v8;
}
