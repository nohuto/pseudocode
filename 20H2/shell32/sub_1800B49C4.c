/*
 * XREFs of sub_1800B49C4 @ 0x1800B49C4
 * Callers:
 *     sub_18006A910 @ 0x18006A910 (sub_18006A910.c)
 *     sub_1800C0FD0 @ 0x1800C0FD0 (sub_1800C0FD0.c)
 *     sub_1804319E8 @ 0x1804319E8 (sub_1804319E8.c)
 * Callees:
 *     sub_1800672C0 @ 0x1800672C0 (sub_1800672C0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B4A08 @ 0x1800B4A08 (sub_1800B4A08.c)
 */

__int64 __fastcall sub_1800B49C4(__int64 a1)
{
  int v2; // ebx
  int v4; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1800672C0(a1, 0);
  if ( v2 < 0 )
  {
    v4 = 96;
  }
  else
  {
    v2 = sub_1800B4A08(a1);
    if ( v2 >= 0 )
      return 0LL;
    v4 = 98;
  }
  sub_18006CA9C((int)retaddr, v4, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v2);
  return (unsigned int)v2;
}
