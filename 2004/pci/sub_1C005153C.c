/*
 * XREFs of sub_1C005153C @ 0x1C005153C
 * Callers:
 *     sub_1C0050DC0 @ 0x1C0050DC0 (sub_1C0050DC0.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1C005153C(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(unsigned __int16 *)(a1 + 100);
  v3 = *(_QWORD *)(a1 + 8);
  v7[0] = 0LL;
  LODWORD(v7[1]) = 0;
  sub_1C000AB60(v3, (unsigned __int8 *)v7, v1, 0xCu);
  v4 = *(_QWORD *)((char *)v7 + 4);
  v5 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)((char *)v7 + 4);
  if ( !*(_QWORD *)(v5 + 216) )
    *(_QWORD *)(v5 + 216) = v4;
  return 0LL;
}
