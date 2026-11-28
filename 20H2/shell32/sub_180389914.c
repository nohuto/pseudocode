/*
 * XREFs of sub_180389914 @ 0x180389914
 * Callers:
 *     sub_180389CAC @ 0x180389CAC (sub_180389CAC.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180389914(__int64 a1, unsigned int **a2)
{
  int i; // ebx
  unsigned int *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  char v8[4]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+24h] [rbp-14h]

  for ( i = 0; ; ++i )
  {
    v5 = *a2;
    result = *a2 ? *v5 : 0LL;
    if ( i >= (int)result )
      break;
    v7 = sub_1800A0920((__int64)v5, i);
    v8[0] = 1;
    v9 = *(_DWORD *)(v7 + 520);
    sub_1800E067C((__int64 *)(a1 + 80), v8);
  }
  return result;
}
