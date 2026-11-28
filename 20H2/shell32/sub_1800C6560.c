/*
 * XREFs of sub_1800C6560 @ 0x1800C6560
 * Callers:
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006D294 @ 0x18006D294 (sub_18006D294.c)
 */

__int64 __fastcall sub_1800C6560(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 868) )
    return 0LL;
  v1 = sub_18006D294(a1 - 128);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 3743, (int)"shell\\shell32\\listviewhost.cpp", v1);
  return v2;
}
