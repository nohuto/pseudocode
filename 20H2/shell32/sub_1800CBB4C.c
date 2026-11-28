/*
 * XREFs of sub_1800CBB4C @ 0x1800CBB4C
 * Callers:
 *     sub_18008C500 @ 0x18008C500 (sub_18008C500.c)
 *     sub_1800CBA08 @ 0x1800CBA08 (sub_1800CBA08.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180127E30 @ 0x180127E30 (sub_180127E30.c)
 */

__int64 __fastcall sub_1800CBB4C(__int64 a1, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  char *v5; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  char v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v5 = &v7;
  v2 = sub_180127E30(a1, &v5);
  v3 = v2;
  if ( v2 < 0 )
    sub_18006CA9C((int)retaddr, 3670, (int)"shell\\shell32\\listviewhost.cpp", v2);
  return v3;
}
