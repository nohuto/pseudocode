/*
 * XREFs of SHELL32_2001 @ 0x1802CB1A0
 * Callers:
 *     sub_1802CAA2C @ 0x1802CAA2C (sub_1802CAA2C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180557654 @ 0x180557654 (sub_180557654.c)
 */

__int64 SHELL32_2001()
{
  int v0; // ebx
  int v1; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v0 = sub_180557654(L"applicationDefaults", &v4);
  if ( v0 < 0 )
  {
    v1 = 23;
LABEL_3:
    sub_18006CA9C((int)retaddr, v1, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v0);
    return (unsigned int)v0;
  }
  if ( !v4 )
  {
    v0 = -2147024891;
    v1 = 24;
    goto LABEL_3;
  }
  return 0LL;
}
