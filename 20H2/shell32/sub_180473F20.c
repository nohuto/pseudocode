/*
 * XREFs of sub_180473F20 @ 0x180473F20
 * Callers:
 *     sub_1801327F0 @ 0x1801327F0 (sub_1801327F0.c)
 * Callees:
 *     sub_1800088E0 @ 0x1800088E0 (sub_1800088E0.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_1800091BC @ 0x1800091BC (sub_1800091BC.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180473F20(__int64 a1, __int64 a2, _QWORD *a3)
{
  signed int v5; // ebx
  unsigned __int16 **v6; // rax
  LPVOID v7; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v5 = sub_180008930((__int64 *)&v9, a1 - 16);
  if ( v5 >= 0 )
  {
    v5 = 1;
    v6 = (unsigned __int16 **)sub_1800091BC((int **)&v9, a2, 0, 0LL);
    if ( v6 )
    {
      v7 = SHELL32_20(*v6);
      *a3 = v7;
      v5 = v7 == 0LL ? 0x8007000E : 0;
    }
  }
  sub_1800088E0((LPVOID *)&v9);
  return (unsigned int)v5;
}
