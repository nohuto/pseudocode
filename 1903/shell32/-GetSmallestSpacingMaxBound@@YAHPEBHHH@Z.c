/*
 * XREFs of ?GetSmallestSpacingMaxBound@@YAHPEBHHH@Z @ 0x180409EE4
 * Callers:
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x18040940C (-FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z.c)
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1804094D0 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSmallestSpacingMaxBound(const int *a1, int a2, int a3)
{
  int v4; // r9d
  __int64 i; // r11
  int v6; // ecx
  int v7; // ecx

  v4 = 2 * a3;
  if ( a2 > 0 )
  {
    for ( i = 0LL; i < a2; ++i )
    {
      v6 = a1[i] / a3;
      if ( v6 <= 0 )
        v6 = 1;
      v7 = a1[i] % a3 / v6 + a3;
      if ( v7 >= v4 )
        v7 = v4;
      v4 = v7;
    }
  }
  return (unsigned int)v4;
}
