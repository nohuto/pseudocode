/*
 * XREFs of sub_180047F2C @ 0x180047F2C
 * Callers:
 *     sub_180081ED0 @ 0x180081ED0 (sub_180081ED0.c)
 *     sub_1800823B0 @ 0x1800823B0 (sub_1800823B0.c)
 *     sub_180083820 @ 0x180083820 (sub_180083820.c)
 *     sub_1800C1160 @ 0x1800C1160 (sub_1800C1160.c)
 *     sub_1800C12B0 @ 0x1800C12B0 (sub_1800C12B0.c)
 *     sub_1800C2A30 @ 0x1800C2A30 (sub_1800C2A30.c)
 * Callees:
 *     sub_180049700 @ 0x180049700 (sub_180049700.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_180047F2C(int a1, __int64 a2, int a3, int a4)
{
  int v4; // ebx
  __int64 v6; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  char v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  v4 = sub_180049700(a1, 0, a3, a4, (__int64)&v8);
  if ( v4 < 0 )
  {
    v6 = 287LL;
  }
  else
  {
    if ( v8 )
      return 0LL;
    v4 = -2147019873;
    v6 = 288LL;
  }
  sub_18006CA9C(
    retaddr,
    v6,
    "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (unsigned int)v4);
  return (unsigned int)v4;
}
