/*
 * XREFs of sub_1802AD2F0 @ 0x1802AD2F0
 * Callers:
 *     sub_1802ACAAC @ 0x1802ACAAC (sub_1802ACAAC.c)
 * Callees:
 *     sub_180057998 @ 0x180057998 (sub_180057998.c)
 *     sub_18005F170 @ 0x18005F170 (sub_18005F170.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802AD2F0(__int64 a1, HKEY a2, __int64 a3)
{
  unsigned int v3; // edi
  _DWORD *v7; // rax
  int *v8; // rax
  int *v9; // rbx
  HKEY v11; // [rsp+60h] [rbp-38h] BYREF

  v3 = *(_DWORD *)(a3 + 12);
  v11 = a2;
  v7 = sub_180069C30(40, 4);
  *(_QWORD *)(a1 + 16) = v7;
  if ( v7 )
  {
    v8 = sub_180069C30(16, 4);
    v9 = v8;
    if ( v8 )
    {
      sub_18005F170(v8, a2, 0LL, 0LL, 0, 0LL, 0LL, 0);
      v3 = sub_180057998(*(int **)(a1 + 16), 0LL, 1u, (__int64)&v11, 0LL, 0LL, (_QWORD *)a3, 0, v9, 0LL, 0LL);
      sub_180069B90((LPVOID *)v9);
    }
  }
  return v3;
}
