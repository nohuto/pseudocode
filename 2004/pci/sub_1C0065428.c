/*
 * XREFs of sub_1C0065428 @ 0x1C0065428
 * Callers:
 *     sub_1C0064834 @ 0x1C0064834 (sub_1C0064834.c)
 *     sub_1C0064D7C @ 0x1C0064D7C (sub_1C0064D7C.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C001F27C @ 0x1C001F27C (sub_1C001F27C.c)
 *     sub_1C0064B1C @ 0x1C0064B1C (sub_1C0064B1C.c)
 *     sub_1C0064B6C @ 0x1C0064B6C (sub_1C0064B6C.c)
 *     sub_1C0064D1C @ 0x1C0064D1C (sub_1C0064D1C.c)
 *     sub_1C0065318 @ 0x1C0065318 (sub_1C0065318.c)
 *     sub_1C0065864 @ 0x1C0065864 (sub_1C0065864.c)
 */

__int64 __fastcall sub_1C0065428(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // di
  __int64 v9; // rsi
  unsigned __int64 i; // rdx
  unsigned __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdi
  unsigned __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v16[3]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]

  v17 = 0LL;
  memset(v16, 0, sizeof(v16));
  sub_1C0064D1C(1, (__int64)v16);
  v8 = 1;
  if ( a2 )
  {
    v8 = 0;
    sub_1C0064B1C(a2, (__int64)v16);
  }
  v9 = *(_QWORD *)(a1 + 8);
  LOBYTE(v6) = v8;
  while ( 1 )
  {
    LOBYTE(v7) = a3;
    sub_1C0065864(a1, v16, v6, v7);
    _InterlockedOr((volatile signed __int32 *)(a1 + 196), 1u);
    a1 = *(_QWORD *)(a1 + 16);
    if ( !a1 )
      break;
    v6 = 0LL;
  }
  v15 = 0LL;
  for ( i = 0LL; ; i = v13 + v11 )
  {
    v12 = sub_1C001F27C(v16, i, &v15, 0);
    v13 = v12;
    if ( !v12 )
      break;
    v11 = v15;
    sub_1C0065318((_DWORD *)(v9 + 56), v15, v12 + v15 - 1, 1);
    v15 = v13 + v11;
  }
  return sub_1C0064B6C(v16);
}
