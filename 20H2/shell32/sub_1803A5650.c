/*
 * XREFs of sub_1803A5650 @ 0x1803A5650
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803A4C44 @ 0x1803A4C44 (sub_1803A4C44.c)
 *     sub_1803A73C0 @ 0x1803A73C0 (sub_1803A73C0.c)
 *     sub_1803A8470 @ 0x1803A8470 (sub_1803A8470.c)
 *     sub_1803A84C0 @ 0x1803A84C0 (sub_1803A84C0.c)
 *     sub_1803A84F8 @ 0x1803A84F8 (sub_1803A84F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803A5650(__int64 a1)
{
  bool v2; // r15
  __int64 v3; // rbx
  unsigned int v4; // r14d
  int v5; // edi
  int v6; // ebx
  RTL_SRWLOCK *v7; // rcx
  _BYTE v9[4]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-2Ch] BYREF
  int v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  RTL_SRWLOCK *v13; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0LL;
  v12 = 0LL;
  v4 = 0;
  v10 = 0;
  sub_1803A8470(&v13, a1 + 104, &v11);
  v5 = v11;
  if ( v11 >= 0 )
  {
    sub_1803A4C44((__int64)v9);
    v5 = 0;
    v6 = *(_DWORD *)(a1 + 72);
    sub_1803A84C0(a1, &v12, &v10);
    v2 = v6 != 0;
    v3 = v12;
    v4 = v10;
  }
  if ( v13 )
  {
    v7 = v13 + 1;
    if ( LODWORD(v13->Ptr) == 1 )
      LODWORD(v7->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v7);
  }
  sub_1803A84F8(v3, v4);
  if ( v5 >= 0 && v2 )
    return (unsigned int)sub_1803A73C0(v9[0], *(unsigned __int8 *)(a1 + 124), a1, 0LL, 0LL);
  return (unsigned int)v5;
}
