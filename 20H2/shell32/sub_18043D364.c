/*
 * XREFs of sub_18043D364 @ 0x18043D364
 * Callers:
 *     sub_18043D04C @ 0x18043D04C (sub_18043D04C.c)
 *     sub_18043D09C @ 0x18043D09C (sub_18043D09C.c)
 *     sub_18043D0FC @ 0x18043D0FC (sub_18043D0FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020FBB4 @ 0x18020FBB4 (sub_18020FBB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18043D364(__int64 *a1, int a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 i; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 (__fastcall **v10)(); // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+2Ch] [rbp-3Ch]
  __int64 v13; // [rsp+30h] [rbp-38h]
  __int64 v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+40h] [rbp-28h]
  int v16; // [rsp+44h] [rbp-24h]

  *a3 = 0;
  result = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 110); i = (unsigned int)(i + 1) )
  {
    v8 = **(_QWORD **)(a1[54] + 8 * i);
    v9 = *a1;
    v11 = 0;
    v12 = 0;
    v10 = &off_1805C7908;
    v13 = v8;
    v14 = v9;
    v15 = 0;
    v16 = a2;
    result = sub_18020FBB4(a1[53], (__int64)&v10);
    *(_DWORD *)(*(_QWORD *)(a1[54] + 8 * i) + 8LL) = result;
    if ( (int)result >= 0 )
      *a3 |= v15;
  }
  return result;
}
