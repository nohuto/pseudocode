/*
 * XREFs of SHELL32_CDBurn_GetLiveFSDiscInfo_0 @ 0x1801C8AD8
 * Callers:
 *     SHELL32_CDBurn_GetLiveFSDiscInfo @ 0x1802A9960 (SHELL32_CDBurn_GetLiveFSDiscInfo.c)
 *     sub_180456FEC @ 0x180456FEC (sub_180456FEC.c)
 *     sub_1804A87F0 @ 0x1804A87F0 (sub_1804A87F0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1800D6EF4 @ 0x1800D6EF4 (sub_1800D6EF4.c)
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 *     sub_1801C9DA0 @ 0x1801C9DA0 (sub_1801C9DA0.c)
 *     sub_1801D3198 @ 0x1801D3198 (sub_1801D3198.c)
 */

__int64 __fastcall SHELL32_CDBurn_GetLiveFSDiscInfo_0(unsigned int a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  LPVOID v7; // rax
  volatile signed __int32 *v8; // rbx

  v6 = -2147024891;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    v7 = sub_180040F50(0x420uLL);
    if ( v7 )
      v8 = (volatile signed __int32 *)sub_1800D6EF4((__int64)v7);
    else
      v8 = 0LL;
    if ( v8 )
    {
      v6 = sub_1801C9DA0(v8 + 20, a1);
      if ( v6 >= 0 )
        sub_1801D3198((_DWORD)v8, 1, 0, 0, a2, a3);
      sub_1800D6FC0(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}
