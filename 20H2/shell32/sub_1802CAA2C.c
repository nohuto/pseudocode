/*
 * XREFs of sub_1802CAA2C @ 0x1802CAA2C
 * Callers:
 *     sub_1802CA890 @ 0x1802CA890 (sub_1802CA890.c)
 *     sub_1802CAB50 @ 0x1802CAB50 (sub_1802CAB50.c)
 *     sub_1802CB0E0 @ 0x1802CB0E0 (sub_1802CB0E0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     SHELL32_2001 @ 0x1802CB1A0 (SHELL32_2001.c)
 */

__int64 sub_1802CAA2C()
{
  int v0; // eax
  unsigned int v1; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v0 = SHELL32_2001();
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 84, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v0);
  return v1;
}
