/*
 * XREFs of sub_18006B7F0 @ 0x18006B7F0
 * Callers:
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     sub_1800CBA08 @ 0x1800CBA08 (sub_1800CBA08.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18012802C @ 0x18012802C (sub_18012802C.c)
 */

__int64 __fastcall sub_18006B7F0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  v1 = sub_18012802C(a1, &v5);
  v2 = v1;
  if ( v1 < 0 )
    sub_18006CA9C(retaddr, 3703LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v1);
  return v2;
}
