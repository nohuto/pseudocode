/*
 * XREFs of ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x1804BBEA4
 * Callers:
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804BA0B0 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804BA204 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x18054A208 (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 */

unsigned int __fastcall CAutoColorization::_ProcessColorBuckets(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // edx
  unsigned int v6; // edi
  __int64 v7; // rsi
  __int64 v8; // rdx
  double v9; // xmm2_8
  COLORREF v10; // r14d
  __int64 v11; // rax
  unsigned int v12; // r14d
  unsigned int v13; // esi
  COLORREF *v14; // r15
  __int64 v15; // r12
  COLORREF v16; // ebx
  unsigned int v17; // edi
  bool v18; // cc
  unsigned int result; // eax
  WORD pwSaturation[2]; // [rsp+20h] [rbp-40h] BYREF
  WORD pwLuminance[2]; // [rsp+24h] [rbp-3Ch] BYREF
  WORD pwHue; // [rsp+28h] [rbp-38h] BYREF
  _DWORD v23[10]; // [rsp+30h] [rbp-30h] BYREF

  pwHue = 0;
  pwLuminance[0] = 0;
  pwSaturation[0] = 0;
  v4 = 0;
  memset_0(v23, 0, sizeof(v23));
  v6 = 0;
  v7 = 0LL;
  do
  {
    if ( (unsigned __int64)v6 >= a2[1] )
      break;
    v8 = *(_QWORD *)(v7 + *a2);
    v9 = (double)*(int *)(v8 + 24);
    v10 = (((unsigned __int8)(int)(*(double *)(v8 + 16) / v9) | ((((unsigned __int8)(int)(*(double *)v8 / v9) << 8) | (unsigned int)(unsigned __int8)(int)(*(double *)(v8 + 8) / v9)) << 8)) >> 16) | ((unsigned __int8)(int)(*(double *)(v8 + 16) / v9) << 16) | ((unsigned __int8)(int)(*(double *)(v8 + 8) / v9) << 8);
    ColorRGBToHLS(v10, &pwHue, pwLuminance, pwSaturation);
    if ( (unsigned int)MulDiv(pwHue, 100, 240) >= 0x12
      || (unsigned int)MulDiv(pwSaturation[0], 100, 240) >= 0x50
      && (unsigned int)MulDiv(pwLuminance[0], 100, 240) >= 0x2D )
    {
      v11 = v4++;
      v23[v11] = v10;
    }
    ++v6;
    v7 += 8LL;
  }
  while ( v6 < 0xA );
  v12 = 0;
  v13 = 0;
  if ( !v4 )
    goto LABEL_16;
  v14 = v23;
  v15 = v4;
  do
  {
    v16 = *v14;
    v17 = v12;
    ColorRGBToHLS(*v14++, &pwHue, pwLuminance, pwSaturation);
    v18 = pwSaturation[0] <= v12;
    v12 = pwSaturation[0];
    if ( v18 )
      v16 = v13;
    v13 = v16;
    if ( pwSaturation[0] <= v17 )
      v12 = v17;
    --v15;
  }
  while ( v15 );
  if ( !v16 )
LABEL_16:
    v13 = -8421505;
  result = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)v13, v5);
  *(_DWORD *)(a1 + 12) = result;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
