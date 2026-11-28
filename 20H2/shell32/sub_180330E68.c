/*
 * XREFs of sub_180330E68 @ 0x180330E68
 * Callers:
 *     sub_180330120 @ 0x180330120 (sub_180330120.c)
 *     sub_180331698 @ 0x180331698 (sub_180331698.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180330D3C @ 0x180330D3C (sub_180330D3C.c)
 *     sub_180331AD4 @ 0x180331AD4 (sub_180331AD4.c)
 *     sub_180332B5C @ 0x180332B5C (sub_180332B5C.c)
 *     sub_180334EA0 @ 0x180334EA0 (sub_180334EA0.c)
 *     sub_180335B94 @ 0x180335B94 (sub_180335B94.c)
 */

__int64 __fastcall sub_180330E68(__int64 a1, __int64 *a2, int a3)
{
  char v3; // si
  _BOOL8 v7; // r15
  unsigned int v8; // r14d
  int v9; // ebp
  unsigned int v10; // ebx
  __int64 v11; // rax
  _DWORD v13[2]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_BYTE *)(a1 + 704);
  *(_BYTE *)(a1 + 704) = v3 | 2;
  sub_180331AD4(a1, v13);
  v7 = a3 && !sub_180330D3C(a1, v13[0]) && !sub_180330D3C(a1, v13[1]);
  if ( *a2 )
    v8 = *(_DWORD *)*a2;
  else
    v8 = 0;
  v9 = 0;
  v10 = 0;
  do
  {
    if ( v10 >= v8 )
      break;
    v11 = sub_1800A0920(*a2, v10);
    if ( v7 )
    {
      v9 = sub_180332B5C(a1, v11);
    }
    else
    {
      sub_180334EA0(a1, *(_QWORD *)(v11 + 8), 1LL);
      sub_180335B94(a1);
    }
    ++v10;
  }
  while ( v9 >= 0 );
  *(_BYTE *)(a1 + 704) &= ~2u;
  *(_BYTE *)(a1 + 704) |= v3 & 2;
  return (unsigned int)v9;
}
