/*
 * XREFs of sub_18029B88C @ 0x18029B88C
 * Callers:
 *     sub_18029B424 @ 0x18029B424 (sub_18029B424.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180299840 @ 0x180299840 (sub_180299840.c)
 *     sub_18029B7B8 @ 0x18029B7B8 (sub_18029B7B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029B88C(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  v7 = 0LL;
  do
  {
    if ( (unsigned int)v7 >= *(_DWORD *)(a1 + 32) )
      break;
    v10 = 0LL;
    v6 = sub_180299840(a1, v7, (__int64)&unk_18062F110, (__int64)&v10);
    if ( v6 >= 0 )
      v6 = sub_18029B7B8(v8, v10, a3);
    *(_BYTE *)(v7 + a2 + 96) = 0;
    sub_1800E2310(&v10);
    v7 = (unsigned int)(v7 + 1);
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
