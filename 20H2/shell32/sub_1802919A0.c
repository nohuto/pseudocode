/*
 * XREFs of sub_1802919A0 @ 0x1802919A0
 * Callers:
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 * Callees:
 *     sub_1802910B4 @ 0x1802910B4 (sub_1802910B4.c)
 *     sub_180291A04 @ 0x180291A04 (sub_180291A04.c)
 */

__int64 __fastcall sub_1802919A0(WCHAR *a1, int a2, LPVOID *a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v3 = -2147024809;
  if ( !a2 )
  {
    v6 = 0;
    return (unsigned int)sub_1802910B4(HKEY_LOCAL_MACHINE, v6, a1, a3);
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v6 = 1;
    return (unsigned int)sub_1802910B4(HKEY_LOCAL_MACHINE, v6, a1, a3);
  }
  v5 = v4 - 1;
  if ( !v5 )
    return (unsigned int)sub_180291A04(-2147483646LL, a1, a3, 2147942487LL);
  if ( v5 == 1 )
  {
    v6 = 2;
    return (unsigned int)sub_1802910B4(HKEY_LOCAL_MACHINE, v6, a1, a3);
  }
  return v3;
}
