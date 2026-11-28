/*
 * XREFs of ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x18000AAA4
 * Callers:
 *     ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z @ 0x18000A80C (-AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z.c)
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x180062E84 (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Intersects@@YA_NPEBURECTF@@0@Z @ 0x18000AB6C (-Intersects@@YA_NPEBURECTF@@0@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180064768 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WorkspaceData::CollidesWithAnyIcon(__int64 a1, float a2, float a3, _BYTE *a4)
{
  unsigned __int64 v4; // r8
  __int64 v5; // r10
  __int64 v6; // r11
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r11
  float v10; // xmm5_4
  float v11; // xmm1_4
  _BYTE *v12; // r9
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  int v15; // [rsp+28h] [rbp-28h]
  float v16[4]; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v17[4]; // [rsp+40h] [rbp-10h] BYREF

  v4 = 0LL;
  v5 = a1;
  *(float *)v17 = a2;
  *(float *)&v17[1] = a3;
  *a4 = 0;
  *(float *)&v17[2] = a2 + 0.99900001;
  *(float *)&v17[3] = a3 + 0.99900001;
  if ( *(_QWORD *)(a1 + 88) )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(v5 + 80) + 8 * v4);
      v7 = *(_DWORD *)(v6 + 24);
      v14 = *(_QWORD *)(v6 + 16);
      v15 = v7;
      if ( (unsigned __int8)WorkspaceData::IconIsOnScreen(v5, &v14) )
      {
        v11 = *(float *)(v9 + 20);
        v16[0] = *(float *)(v9 + 16);
        v16[1] = v11;
        v16[2] = v16[0] + v10;
        v16[3] = v11 + v10;
        if ( Intersects((const struct RECTF *)v17, (const struct RECTF *)v16) )
          break;
      }
      v4 = v8 + 1;
      if ( v4 >= *(_QWORD *)(v5 + 88) )
        return 0LL;
    }
    *v12 = 1;
  }
  return 0LL;
}
