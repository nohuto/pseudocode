/*
 * XREFs of sub_1C00695C8 @ 0x1C00695C8
 * Callers:
 *     sub_1C0050E90 @ 0x1C0050E90 (sub_1C0050E90.c)
 *     sub_1C0062544 @ 0x1C0062544 (sub_1C0062544.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000BD28 @ 0x1C000BD28 (sub_1C000BD28.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1C00695C8(__int64 a1)
{
  _WORD *v2; // rax
  unsigned int v3; // r8d
  _WORD *v4; // rdi
  unsigned int v5; // ebp
  unsigned int v6; // ebx
  unsigned __int8 i; // cl
  __int64 v8; // r8
  _OWORD v10[3]; // [rsp+20h] [rbp-58h] BYREF
  int v11; // [rsp+50h] [rbp-28h]

  memset(v10, 0, sizeof(v10));
  v11 = 0;
  v2 = (_WORD *)sub_1C000BD28(a1);
  v4 = v2;
  if ( v2 )
  {
    *v2 = v3;
    v5 = v3;
    sub_1C000AB60(a1, (unsigned __int8 *)v10, v3, 0xCu);
    v6 = BYTE8(v10[0]) >> 5;
    if ( v6 > 6 )
      v6 = 6;
    if ( v6 > 1 )
      sub_1C000AB60(a1, (unsigned __int8 *)v10 + 12, v5 + 12, 8 * v6 - 8);
    for ( i = 0; i < v6; ++i )
    {
      v8 = *((_DWORD *)v10 + 2 * i + 2) & 7;
      if ( ((*((_DWORD *)v10 + 2 * i + 1) >> 4) & 0xFFFFF) != 0 && (unsigned int)v8 < 6 && !*(_DWORD *)&v4[2 * v8 + 2] )
      {
        *(_DWORD *)&v4[2 * v8 + 2] = (*((_DWORD *)v10 + 2 * i + 1) >> 4) & 0xFFFFF;
        *((_BYTE *)v4 + v8 + 28) = i;
      }
    }
  }
  return 0LL;
}
