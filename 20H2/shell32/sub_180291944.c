/*
 * XREFs of sub_180291944 @ 0x180291944
 * Callers:
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 * Callees:
 *     sub_1802910B4 @ 0x1802910B4 (sub_1802910B4.c)
 */

__int64 __fastcall sub_180291944(WCHAR *a1, int a2, LPVOID *a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v3 = -2147024809;
  if ( !a2 )
  {
    v6 = 0;
    return (unsigned int)sub_1802910B4(HKEY_CURRENT_USER, v6, a1, a3);
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v6 = 1;
    return (unsigned int)sub_1802910B4(HKEY_CURRENT_USER, v6, a1, a3);
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      v6 = 2;
      return (unsigned int)sub_1802910B4(HKEY_CURRENT_USER, v6, a1, a3);
    }
  }
  else
  {
    return (unsigned int)-2147024894;
  }
  return v3;
}
