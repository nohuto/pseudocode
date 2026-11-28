/*
 * XREFs of ?IconSizeFromSliderPos@@YAHHHHHH@Z @ 0x180326314
 * Callers:
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x180326FDC (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 * Callees:
 *     ceilf_0 @ 0x1800ECC06 (ceilf_0.c)
 *     expf_0 @ 0x1800ECC0C (expf_0.c)
 *     log_0 @ 0x1800ECC1E (log_0.c)
 */

__int64 __fastcall IconSizeFromSliderPos(int a1, __int64 a2, int a3)
{
  float v5; // xmm6_4
  float v6; // xmm0_4
  float v7; // xmm0_4
  int v8; // edx
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // eax

  v5 = log_0(16.0);
  v6 = log_0(256.0);
  v7 = expf_0((float)((float)(v6 - v5) * (float)((float)(a1 - a3) / (float)(160 - a3))) + v5);
  v8 = (int)ceilf_0(v7);
  v9 = 256;
  v10 = 256;
  if ( v8 < 256 )
    v10 = v8;
  if ( v10 <= 16 )
  {
    v8 = 16;
  }
  else if ( v8 >= 256 )
  {
    v8 = 256;
    v11 = 256;
    goto LABEL_8;
  }
  v11 = v8;
LABEL_8:
  if ( v11 <= 16 )
  {
    return 16;
  }
  else if ( v8 < 256 )
  {
    return (unsigned int)v8;
  }
  return v9;
}
