/*
 * XREFs of sub_1803329EC @ 0x1803329EC
 * Callers:
 *     sub_180333720 @ 0x180333720 (sub_180333720.c)
 *     sub_18033379C @ 0x18033379C (sub_18033379C.c)
 *     sub_18033460C @ 0x18033460C (sub_18033460C.c)
 *     sub_180335CFC @ 0x180335CFC (sub_180335CFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180330770 @ 0x180330770 (sub_180330770.c)
 *     sub_18033256C @ 0x18033256C (sub_18033256C.c)
 *     sub_1803325F4 @ 0x1803325F4 (sub_1803325F4.c)
 *     sub_180334EA0 @ 0x180334EA0 (sub_180334EA0.c)
 *     sub_1803354B8 @ 0x1803354B8 (sub_1803354B8.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803329EC(__int64 a1)
{
  char v2; // bp
  __int64 v3; // rcx
  HWND v4; // rdi
  unsigned int v5; // ebx
  HWND v6; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+40h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 640) )
  {
    v2 = *(_BYTE *)(a1 + 704);
    if ( v2 < 0 )
    {
      *(_BYTE *)(a1 + 704) = v2 | 2;
      sub_1803325F4(a1, &v8);
      sub_18033256C(a1, (int *)&v6);
      sub_180330770(v3, &v8, (int)v6, SHIDWORD(v6), 0);
      v4 = *(HWND *)(a1 + 352);
      v6 = v4;
      v5 = SendMessageW(v4, 0xB8u, 0LL, 0LL);
      v7 = v5;
      sub_1803354B8(a1);
      sub_180334EA0(a1, &pszStart, 0LL);
      sub_180335514(a1, &v8);
      *(_BYTE *)(a1 + 704) = *(_BYTE *)(a1 + 704) & 0x7D | v2 & 2;
      SendMessageW(v4, 0xB9u, v5, 0LL);
    }
  }
}
