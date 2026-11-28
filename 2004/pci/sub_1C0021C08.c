/*
 * XREFs of sub_1C0021C08 @ 0x1C0021C08
 * Callers:
 *     sub_1C000A13C @ 0x1C000A13C (sub_1C000A13C.c)
 *     sub_1C0017FA0 @ 0x1C0017FA0 (sub_1C0017FA0.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1C0021C08(__int64 a1)
{
  unsigned int v1; // r8d
  int v3; // r8d
  int v4; // r8d
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int8 v7[8]; // [rsp+28h] [rbp-18h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 59);
  v6 = 0LL;
  *(_DWORD *)v7 = 0;
  sub_1C000AB60(a1, (unsigned __int8 *)&v6, v1, 4u);
  if ( (v6 & 0x20000) == 0 )
  {
    sub_1C000AB60(a1, (unsigned __int8 *)&v6, *(unsigned __int8 *)(a1 + 59), 0xCu);
    if ( (HIDWORD(v6) & 0xFFF00000) != 0xFEE00000 || *(_DWORD *)v7 )
    {
      v3 = *(unsigned __int8 *)(a1 + 59);
      *(_DWORD *)v7 = 0;
      HIDWORD(v6) = HIDWORD(v6) & 0xFFFFF | 0xFEE00000;
      sub_1C000A2E0(a1, (unsigned __int8 *)&v6 + 4, v3 + 4, 4u);
      sub_1C000A2E0(a1, v7, *(unsigned __int8 *)(a1 + 59) + 8, 4u);
    }
  }
  if ( (v6 & 0x10000) == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 59);
    WORD1(v6) |= 1u;
    sub_1C000A2E0(a1, (unsigned __int8 *)&v6 + 2, v4 + 2, 2u);
  }
  return 0LL;
}
