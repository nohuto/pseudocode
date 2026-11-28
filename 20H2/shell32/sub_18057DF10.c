/*
 * XREFs of sub_18057DF10 @ 0x18057DF10
 * Callers:
 *     sub_18013E38B @ 0x18013E38B (sub_18013E38B.c)
 * Callees:
 *     sub_18002E048 @ 0x18002E048 (sub_18002E048.c)
 *     sub_1800C76C4 @ 0x1800C76C4 (sub_1800C76C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
HLOCAL __fastcall sub_18057DF10(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rdi
  __int64 v4; // rax
  char v6; // [rsp+20h] [rbp-28h] BYREF
  char *v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = &v6;
  v2 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 4) )
        break;
      v4 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = sub_1800C76C4((__int64)&v7, (LPVOID *)(v4 + 8 + 24 * v3));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
  sub_18002E048(a1);
  return sub_18002E048(a1);
}
