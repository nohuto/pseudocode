/*
 * XREFs of sub_1800B302C @ 0x1800B302C
 * Callers:
 *     sub_18008059C @ 0x18008059C (sub_18008059C.c)
 *     sub_1804BD538 @ 0x1804BD538 (sub_1804BD538.c)
 * Callees:
 *     sub_1800B30CC @ 0x1800B30CC (sub_1800B30CC.c)
 *     sub_1800C76C4 @ 0x1800C76C4 (sub_1800C76C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B302C(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  char v7; // [rsp+20h] [rbp-28h] BYREF
  char *v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = &v7;
  v2 = 1LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 4) )
        break;
      v4 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = (unsigned int)sub_1800C76C4(&v8, v4 + 8 + 24 * v3, v4 + 16 + 24 * v3);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (_DWORD)v2 );
  }
  sub_1800B30CC(a1, v2);
  return sub_1800B30CC(a1, v5);
}
