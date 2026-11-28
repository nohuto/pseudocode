/*
 * XREFs of sub_180583D98 @ 0x180583D98
 * Callers:
 *     sub_18007DC5C @ 0x18007DC5C (sub_18007DC5C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18042B314 @ 0x18042B314 (sub_18042B314.c)
 */

__int64 __fastcall sub_180583D98(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1[1];
  if ( a2 < v2 )
  {
    v6 = *a1;
    v7 = *(_QWORD **)(*a1 + 8 * a2);
    if ( v7 )
    {
      sub_18042B314(v7);
      v6 = *a1;
      v2 = a1[1];
    }
    *(_QWORD *)(v6 + 8 * a2) = *(_QWORD *)(v6 + 8 * v2 - 8);
    *(_QWORD *)(*a1 + 8 * a1[1]-- - 8) = 0LL;
    return 0LL;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 82, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
    sub_18006CA9C((int)retaddr, 30, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
    return 2147942487LL;
  }
}
