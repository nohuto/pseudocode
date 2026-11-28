/*
 * XREFs of sub_180473FD0 @ 0x180473FD0
 * Callers:
 *     sub_180132800 @ 0x180132800 (sub_180132800.c)
 * Callees:
 *     sub_180008638 @ 0x180008638 (sub_180008638.c)
 *     sub_1800088E0 @ 0x1800088E0 (sub_1800088E0.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180473FD0(__int64 a1, const WCHAR *a2, _QWORD *a3)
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
    v5 = -2147023728;
    v6 = (unsigned __int16 **)sub_180008638((int **)&v9, a2, 0, 0LL);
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
