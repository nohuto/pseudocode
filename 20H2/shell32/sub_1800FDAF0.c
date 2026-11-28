/*
 * XREFs of sub_1800FDAF0 @ 0x1800FDAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FDC7C @ 0x1800FDC7C (sub_1800FDC7C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FDAF0(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rcx
  __int64 v3; // r8
  __int64 **v5; // rdx
  __int64 v6; // r11
  __int64 *v7; // r10
  __int64 v8; // rax
  _QWORD v10[10]; // [rsp+20h] [rbp-68h] BYREF

  v2 = *(_QWORD **)(a1 + 16);
  v3 = 0LL;
  v5 = off_1805A2D50;
  v6 = 9LL;
  do
  {
    v7 = *v5;
    v8 = **v5 - *v2;
    if ( !v8 )
      v8 = v7[1] - v2[1];
    if ( !v8 )
    {
      v10[v3] = v7;
      v3 = (unsigned int)(v3 + 1);
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  return sub_1800FDC7C(v2, v10, v3, a2);
}
