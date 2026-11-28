/*
 * XREFs of ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z @ 0x18000A80C
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x18000A654 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x18000AAA4 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WorkspaceData::AdjustCollidingIcons(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float *a4,
        float *a5,
        _BYTE *a6,
        char a7)
{
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v11; // xmm14_4
  __int64 v12; // rdx
  int v13; // edi
  __int64 v14; // r8
  int v15; // r14d
  float v16; // xmm8_4
  float v17; // xmm2_4
  float v18; // xmm12_4
  float v19; // xmm6_4
  float v20; // xmm7_4
  float v21; // xmm10_4
  float v22; // xmm9_4
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-98h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v11 = v8;
  *a6 = 0;
  v13 = WorkspaceData::CollidesWithAnyIcon(a1, a2, a3, &a7);
  if ( v13 < 0 )
  {
    v28 = 658LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v13,
      v29);
    return (unsigned int)v13;
  }
  if ( !a7 )
    return 0LL;
  v15 = 1;
  v16 = fmaxf((float)*(int *)(a1 + 40) - 2.0, (float)*(int *)(a1 + 44) - 2.0);
  if ( v16 <= 1.0 )
    return 0LL;
  v17 = FLOAT_1_0;
  while ( 2 )
  {
    v18 = fmaxf(0.0, v7 - v17);
    v19 = fmaxf(0.0, v11 - v17);
    v20 = v18;
    v21 = fminf((float)*(int *)(a1 + 40) - 2.0, v17 + v7);
    v22 = fminf((float)*(int *)(a1 + 44) - 2.0, v17 + v11);
    if ( v21 <= v18 )
      goto LABEL_11;
    do
    {
      v13 = WorkspaceData::CollidesWithAnyIcon(a1, v12, v14, &a7);
      if ( v13 < 0 )
      {
        v28 = 674LL;
        goto LABEL_27;
      }
      if ( !a7 )
      {
        *a4 = v20;
LABEL_15:
        *a5 = v19;
        goto LABEL_16;
      }
      v13 = WorkspaceData::CollidesWithAnyIcon(a1, v23, v24, &a7);
      if ( v13 < 0 )
      {
        v28 = 682LL;
        goto LABEL_27;
      }
      if ( !a7 )
      {
        *a4 = v20;
        *a5 = v22;
LABEL_16:
        *a6 = 1;
        return 0LL;
      }
      v20 = v20 + 1.0;
    }
    while ( v21 > v20 );
LABEL_11:
    while ( v22 > v19 )
    {
      v13 = WorkspaceData::CollidesWithAnyIcon(a1, v12, v14, &a7);
      if ( v13 < 0 )
      {
        v28 = 695LL;
        goto LABEL_27;
      }
      if ( !a7 )
      {
        *a4 = v18;
        goto LABEL_15;
      }
      v13 = WorkspaceData::CollidesWithAnyIcon(a1, v26, v27, &a7);
      if ( v13 < 0 )
      {
        v28 = 703LL;
        goto LABEL_27;
      }
      if ( !a7 )
      {
        *a4 = v21;
        goto LABEL_15;
      }
      v19 = v19 + 1.0;
    }
    v17 = (float)++v15;
    if ( v16 > (float)v15 )
      continue;
    return 0LL;
  }
}
