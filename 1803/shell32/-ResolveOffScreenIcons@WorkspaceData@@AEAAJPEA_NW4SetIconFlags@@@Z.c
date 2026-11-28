/*
 * XREFs of ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x180005060
 * Callers:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180005228 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180002774 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x1800051D8 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$LogFinalAdjustment@AEAHAEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAHAEAUIconGridPosition@@@Z @ 0x1804DB4C8 (--$LogFinalAdjustment@AEAHAEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAHAEAUIconGrid.c)
 *     ??$LogIconOnScreenAdjust@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosition@@@Z @ 0x1804DB584 (--$LogIconOnScreenAdjust@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosit.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x1804DBBD4 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 */

__int64 __fastcall WorkspaceData::ResolveOffScreenIcons(__int64 a1, _BYTE *a2, int a3)
{
  int v3; // esi
  unsigned __int64 v4; // r12
  __m128i v6; // xmm9
  float v7; // xmm10_4
  float v8; // xmm10_4
  float v9; // xmm9_4
  __m128 v10; // xmm6
  _QWORD *i; // rax
  int PtrAt; // ebx
  __int64 v13; // r13
  struct IconGridPosition *v14; // r14
  int v15; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  float v19; // xmm1_4
  char v20; // al
  float v21; // xmm0_4
  char v22; // r15
  float v23; // xmm2_4
  float v24; // xmm3_4
  float v25; // xmm14_4
  float v26; // xmm15_4
  __m128 v27; // xmm12
  __m128 v28; // xmm13
  float v29; // xmm6_4
  float v30; // xmm7_4
  float v31; // xmm1_4
  bool v32; // cc
  __int64 v33; // rdx
  int v34; // [rsp+28h] [rbp-E0h]
  float v35; // [rsp+38h] [rbp-D0h]
  float v36; // [rsp+3Ch] [rbp-CCh]
  __int64 v37; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v40; // [rsp+60h] [rbp-A8h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]
  float v42; // [rsp+158h] [rbp+50h]
  int v44; // [rsp+168h] [rbp+60h] BYREF
  float v45; // [rsp+170h] [rbp+68h]

  v44 = a3;
  v3 = 0;
  v4 = 0LL;
  v6 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 44));
  v7 = (float)*(int *)(a1 + 40);
  LODWORD(v37) = 0;
  *a2 = 0;
  v8 = (float)(v7 + *(float *)(a1 + 48)) - 1.0;
  v36 = 0.0;
  v9 = (float)(_mm_cvtepi32_ps(v6).m128_f32[0] + *(float *)(a1 + 52)) - 1.0;
  v35 = 0.0;
  if ( !*(_QWORD *)(a1 + 88) )
    return 0LL;
  v10 = (__m128)LODWORD(FLOAT_N1_0);
  for ( i = (_QWORD *)(a1 + 80); ; i = (_QWORD *)(a1 + 80) )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(i, v4, &v38);
    if ( PtrAt < 0 )
      break;
    v13 = v38;
    v14 = (struct IconGridPosition *)(v38 + 16);
    v15 = *(_DWORD *)(v38 + 24);
    v39 = *(_QWORD *)(v38 + 16);
    LODWORD(v40) = v15;
    if ( (unsigned __int8)WorkspaceData::IconIsOnScreen(a1, &v39) )
      goto LABEL_5;
    DesktopIconLayoutTelemetry::LogIconOnScreenAdjust<IconGridPosition &>(v14);
    v19 = *(float *)v14;
    v20 = 0;
    v21 = *(float *)(v13 + 20);
    v22 = 0;
    v23 = v8;
    v24 = v9;
    v42 = v8;
    v25 = *(float *)v14;
    v45 = v9;
    v26 = v21;
    v27 = (__m128)LODWORD(FLOAT_1_0);
    v28 = (__m128)LODWORD(FLOAT_1_0);
    if ( v19 <= v8 )
    {
      if ( v19 >= 0.0 )
        goto LABEL_13;
      v25 = 0.0;
      v27 = (__m128)LODWORD(FLOAT_1_0);
    }
    else
    {
      v25 = v8;
      v27 = v10;
    }
    v20 = 1;
LABEL_13:
    if ( v21 > v9 )
    {
      v26 = v9;
      v28 = v10;
LABEL_17:
      v22 = 1;
      goto LABEL_18;
    }
    if ( v21 < 0.0 )
    {
      v26 = 0.0;
      v28 = (__m128)LODWORD(FLOAT_1_0);
      goto LABEL_17;
    }
LABEL_18:
    if ( v20 )
    {
      if ( v21 >= 0.0 )
      {
        if ( v21 <= v9 )
        {
          v24 = (float)(v9 - v21) + 1.0;
          v45 = v24;
        }
        else
        {
          v26 = v9;
          v28 = v10;
        }
      }
      else
      {
        v26 = 0.0;
      }
    }
    else if ( v22 )
    {
      if ( v19 >= 0.0 )
      {
        if ( v19 <= v8 )
        {
          v23 = (float)(v8 - v19) + 1.0;
          v42 = v23;
        }
        else
        {
          v25 = v8;
          v27 = v10;
        }
      }
      else
      {
        v25 = 0.0;
      }
    }
    LOBYTE(v17) = 1;
    LOBYTE(v44) = 1;
LABEL_31:
    v29 = v25;
    v30 = v26;
    if ( v3 == 1 )
    {
      if ( v22 )
      {
        v27 = _mm_xor_ps(v27, (__m128)_xmm);
        v42 = v8 - v23;
      }
      else
      {
        v28 = _mm_xor_ps(v28, (__m128)_xmm);
        v45 = v9 - v24;
      }
LABEL_39:
      if ( !(_BYTE)v17 )
      {
        if ( !*a2 )
          goto LABEL_58;
        goto LABEL_57;
      }
      while ( 1 )
      {
        PtrAt = WorkspaceData::CollidesWithAnyIcon(a1, v17, v18, &v44);
        if ( PtrAt < 0 )
        {
          v33 = 602LL;
          goto LABEL_61;
        }
        LOBYTE(v17) = v44;
        if ( !(_BYTE)v44 )
        {
          *(float *)v14 = v29;
          *(float *)(v13 + 20) = v30;
          goto LABEL_56;
        }
        if ( v22 )
        {
          v29 = v29 + v27.m128_f32[0];
          if ( v29 >= 0.0 && v29 <= v8 )
            continue;
          v30 = v30 + v28.m128_f32[0];
          v29 = v25;
          if ( v30 < 0.0 )
            goto LABEL_54;
          v32 = v30 <= v9;
        }
        else
        {
          v30 = v30 + v28.m128_f32[0];
          if ( v30 >= 0.0 && v30 <= v9 )
            continue;
          v29 = v29 + v27.m128_f32[0];
          v30 = v26;
          if ( v29 < 0.0 )
            goto LABEL_54;
          v32 = v29 <= v8;
        }
        if ( !v32 )
        {
LABEL_54:
          v23 = v42;
          ++v3;
          v24 = v45;
          LODWORD(v37) = v3;
          goto LABEL_31;
        }
      }
    }
    if ( v3 != 2 )
      goto LABEL_39;
    v31 = v36;
    *(float *)v14 = v36;
    *(float *)(v13 + 20) = v35;
    v35 = v35 + 1.0;
    if ( v35 >= (float)((float)*(int *)(a1 + 44) + *(float *)(a1 + 52)) )
    {
      v35 = 0.0;
      v36 = v36 + 1.0;
      if ( (float)(v31 + 1.0) >= (float)((float)*(int *)(a1 + 40) + *(float *)(a1 + 48)) )
        v36 = 0.0;
    }
LABEL_56:
    *a2 = 1;
LABEL_57:
    DesktopIconLayoutTelemetry::LogFinalAdjustment<int &,IconGridPosition &>(&v37, v14);
    v3 = v37;
LABEL_58:
    v10 = (__m128)LODWORD(FLOAT_N1_0);
LABEL_5:
    if ( ++v4 >= *(_QWORD *)(a1 + 88) )
      return 0LL;
  }
  v33 = 479LL;
LABEL_61:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v33,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt,
    v34);
  return (unsigned int)PtrAt;
}
