/*
 * XREFs of sub_18030C1E8 @ 0x18030C1E8
 * Callers:
 *     sub_1803098C0 @ 0x1803098C0 (sub_1803098C0.c)
 *     sub_1803127F4 @ 0x1803127F4 (sub_1803127F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18027FEB4 @ 0x18027FEB4 (sub_18027FEB4.c)
 *     sub_180300F34 @ 0x180300F34 (sub_180300F34.c)
 *     sub_180309C00 @ 0x180309C00 (sub_180309C00.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18030C1E8(__int64 a1)
{
  _QWORD *v2; // r14
  int v3; // ebx
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF

  memset(v6, 0, sizeof(v6));
  v2 = (_QWORD *)(a1 + 176);
  if ( (int)sub_180300F34((_QWORD *)(a1 + 176), v6) >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 184) - 1;
    if ( v3 >= 0 )
    {
      v4 = v3;
      v5 = 8LL * v3;
      do
      {
        if ( *(_QWORD *)(v5 + *v2) )
          sub_18027FEB4(v2, v4);
        --v4;
        v5 -= 8LL;
        --v3;
      }
      while ( v3 >= 0 );
    }
  }
  sub_180309C00((__int64)v6);
}
