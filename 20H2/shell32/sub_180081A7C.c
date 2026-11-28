/*
 * XREFs of sub_180081A7C @ 0x180081A7C
 * Callers:
 *     sub_1800822E4 @ 0x1800822E4 (sub_1800822E4.c)
 * Callees:
 *     sub_1800164F0 @ 0x1800164F0 (sub_1800164F0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007F9D8 @ 0x18007F9D8 (sub_18007F9D8.c)
 */

__int64 __fastcall sub_180081A7C(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v5; // rdx
  int v6; // edi
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
    return 0LL;
  while ( 1 )
  {
    v6 = sub_18007F9D8(a1, v2, &v10);
    if ( v6 < 0 )
      break;
    if ( v10 != a2 )
    {
      v6 = sub_1800164F0(v10, v5, a2);
      if ( v6 < 0 )
      {
        v8 = 255;
        goto LABEL_9;
      }
    }
    if ( ++v2 >= *(_QWORD *)(a1 + 72) )
      return 0LL;
  }
  v8 = 252;
LABEL_9:
  sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v6);
  return (unsigned int)v6;
}
