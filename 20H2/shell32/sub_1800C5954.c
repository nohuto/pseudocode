/*
 * XREFs of sub_1800C5954 @ 0x1800C5954
 * Callers:
 *     sub_18008059C @ 0x18008059C (sub_18008059C.c)
 * Callees:
 *     sub_1800A7110 @ 0x1800A7110 (sub_1800A7110.c)
 *     sub_1800C541C @ 0x1800C541C (sub_1800C541C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804BD2FC @ 0x1804BD2FC (sub_1804BD2FC.c)
 */

__int64 __fastcall sub_1800C5954(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v9; // rcx
  LPVOID *v10; // rbx
  _QWORD v11[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-18h] BYREF

  v11[1] = a2;
  v11[0] = a1;
  v4 = 1;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a2 + 4) )
        break;
      v6 = *(_QWORD *)(a2 + 16);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = sub_1800C541C((__int64)v11, (_QWORD *)(v6 + 8 + 24 * v5), (void **)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 > 1 )
  {
    v9 = v7 >> 1;
    v10 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( is_mul_ok(v9, 8uLL)
      && (int)sub_1800A7110(v9, (v9 * (unsigned __int128)8uLL) >> 64, 0LL, 8 * v9, (_QWORD *)(a1 + 16)) >= 0 )
    {
      sub_1804BD2FC(a1, v12, 0LL, *(_QWORD *)(a1 + 8));
      CoTaskMemFree(*v10);
      *v10 = 0LL;
    }
  }
  return 0LL;
}
