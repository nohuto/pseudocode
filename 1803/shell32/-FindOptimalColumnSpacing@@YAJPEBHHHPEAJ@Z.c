/*
 * XREFs of ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x18039C064
 * Callers:
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x18039C124 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 * Callees:
 *     ?CalculateTotalGutterAcrossWorkAreas@@YAHPEBHHH@Z @ 0x18039B228 (-CalculateTotalGutterAcrossWorkAreas@@YAHPEBHHH@Z.c)
 *     ?GetSmallestSpacingMaxBound@@YAHPEBHHH@Z @ 0x18039CFB8 (-GetSmallestSpacingMaxBound@@YAHPEBHHH@Z.c)
 */

__int64 __fastcall FindOptimalColumnSpacing(const int *a1, int a2, int a3, int *a4)
{
  int v5; // ebx
  int SmallestSpacingMaxBound; // ebp
  int v9; // r8d
  int v10; // edx
  int v11; // r8d
  int v12; // edi
  int v13; // esi
  int v14; // r13d
  int v15; // eax
  __int64 result; // rax

  v5 = a3;
  SmallestSpacingMaxBound = GetSmallestSpacingMaxBound(a1, a2, a3);
  v10 = *a1 % v9;
  v11 = *a1 / v9;
  if ( v11 <= 0 )
    v11 = 1;
  v12 = v5 + v10 / v11;
  v13 = CalculateTotalGutterAcrossWorkAreas(a1, a2, v12);
  v14 = (int)(float)((float)v5 * 0.1);
  while ( v5 < SmallestSpacingMaxBound )
  {
    if ( *a1 % v5 < v14 )
    {
      v15 = CalculateTotalGutterAcrossWorkAreas(a1, a2, v5);
      if ( v15 < v13 )
      {
        v12 = v5;
        v13 = v15;
      }
    }
    ++v5;
  }
  result = 0LL;
  *a4 = v12;
  return result;
}
