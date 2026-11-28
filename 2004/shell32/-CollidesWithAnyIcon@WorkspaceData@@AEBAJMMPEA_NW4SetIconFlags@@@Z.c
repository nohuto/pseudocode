/*
 * XREFs of ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x1800064AC
 * Callers:
 *     ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z @ 0x1800167A0 (-AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z.c)
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x180040D6C (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Intersects@@YA_NPEBURECTF@@0@Z @ 0x1800065B4 (-Intersects@@YA_NPEBURECTF@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WorkspaceData::CollidesWithAnyIcon(__int64 a1, float a2, float a3, _BYTE *a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  float v6; // xmm5_4
  float v7; // xmm4_4
  __int64 v8; // rcx
  float v9; // xmm1_4
  _BYTE *v10; // r10
  float v12[4]; // [rsp+20h] [rbp-30h]
  float v13[4]; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v14[4]; // [rsp+40h] [rbp-10h] BYREF

  *(float *)v14 = a2;
  v4 = a1;
  *(float *)&v14[1] = a3;
  *a4 = 0;
  v5 = 0LL;
  *(float *)&v14[2] = a2 + 0.99900001;
  *(float *)&v14[3] = a3 + 0.99900001;
  if ( *(_QWORD *)(a1 + 88) )
  {
    v6 = 0.0;
    v7 = FLOAT_1_0;
    while ( 1 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(v4 + 80) + 8 * v5);
      *(_QWORD *)v12 = *(_QWORD *)(v8 + 16);
      if ( v12[0] >= v6
        && (float)((float)((float)*(int *)(v4 + 40) + *(float *)(v4 + 48)) - v7) >= v12[0]
        && v12[1] >= v6
        && (float)((float)((float)*(int *)(v4 + 44) + *(float *)(v4 + 52)) - v7) >= v12[1] )
      {
        v9 = *(float *)(v8 + 20);
        v13[0] = *(float *)(v8 + 16);
        v13[1] = v9;
        v13[2] = v13[0] + 0.99900001;
        v13[3] = v9 + 0.99900001;
        if ( Intersects((const struct RECTF *)v14, (const struct RECTF *)v13) )
          break;
      }
      if ( (unsigned __int64)++v5 >= *(_QWORD *)(v4 + 88) )
        return 0LL;
    }
    *v10 = 1;
  }
  return 0LL;
}
