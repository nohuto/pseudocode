/*
 * XREFs of sub_180126BF0 @ 0x180126BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_180126BF0(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_180064BA0(a1 + 8, a2, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2;
  if ( v2 < 0 )
    sub_18006CA9C((int)retaddr, 911, (int)"shell\\shell32\\discimagemount.cpp", v2);
  return v3;
}
