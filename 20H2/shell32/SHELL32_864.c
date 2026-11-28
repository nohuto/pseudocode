/*
 * XREFs of SHELL32_864 @ 0x18026E4B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18026E110 @ 0x18026E110 (sub_18026E110.c)
 */

__int64 __fastcall SHELL32_864(HICON a1, int a2, _QWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_18026E110(a1, SIID_SHIELD, a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 3699, (int)"shell\\shell32\\iconcache.cpp", v3);
  return v4;
}
