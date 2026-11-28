/*
 * XREFs of ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x180044158
 * Callers:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180042BCC (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180043670 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x18004572C (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800C6EE4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x1800C6F08 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x180557F7C (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridPosition@@@Z @ 0x18055841C (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridPosition@@@Z.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridPosition@@@Z @ 0x1805584C8 (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridPosition@@@Z.c)
 */

__int64 __fastcall WorkspaceData::ResolveOffScreenIcons(__int64 a1, _BYTE *a2, int a3)
{
  int v3; // r13d
  unsigned __int64 v4; // r15
  __m128i v6; // xmm9
  float v8; // xmm10_4
  float v9; // xmm10_4
  float v10; // xmm9_4
  _QWORD *i; // rax
  int PtrAt; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r14
  const struct IconGridPosition *v16; // rsi
  int v17; // eax
  unsigned __int64 v18; // rdx
  unsigned __int8 v19; // cl
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  DesktopIconLayoutTelemetry *v24; // rcx
  float v25; // xmm1_4
  char v26; // al
  float v27; // xmm0_4
  char v28; // bp
  float v29; // xmm2_4
  float v30; // xmm3_4
  float v31; // xmm14_4
  float v32; // xmm15_4
  __m128 v33; // xmm12
  __m128 v34; // xmm13
  float v35; // xmm7_4
  float v36; // xmm8_4
  unsigned __int8 v37; // cl
  float v38; // xmm2_4
  float v39; // xmm1_4
  float v40; // xmm0_4
  float v41; // xmm0_4
  bool v42; // cc
  __int64 v43; // rcx
  DesktopIconLayoutTelemetry *v44; // rcx
  __int64 v45; // rdx
  int v46; // [rsp+20h] [rbp-118h]
  float v47; // [rsp+30h] [rbp-108h]
  __int64 v48; // [rsp+38h] [rbp-100h] BYREF
  __int64 v49; // [rsp+40h] [rbp-F8h] BYREF
  int v50; // [rsp+48h] [rbp-F0h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  float v52; // [rsp+140h] [rbp+8h]
  float v53; // [rsp+148h] [rbp+10h]
  unsigned __int64 v54; // [rsp+150h] [rbp+18h] BYREF
  float v55; // [rsp+158h] [rbp+20h]

  LODWORD(v54) = a3;
  v3 = 0;
  v4 = 0LL;
  v6 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 44));
  v8 = (float)*(int *)(a1 + 40);
  *a2 = 0;
  v9 = (float)(v8 + *(float *)(a1 + 48)) - 1.0;
  v47 = 0.0;
  v10 = (float)(_mm_cvtepi32_ps(v6).m128_f32[0] + *(float *)(a1 + 52)) - 1.0;
  v55 = 0.0;
  if ( !*(_QWORD *)(a1 + 88) )
    return 0LL;
  for ( i = (_QWORD *)(a1 + 80); ; i = (_QWORD *)(a1 + 80) )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(i, v4, &v48);
    if ( PtrAt < 0 )
      break;
    v15 = v48;
    v16 = (const struct IconGridPosition *)(v48 + 16);
    v17 = *(_DWORD *)(v48 + 24);
    v49 = *(_QWORD *)(v48 + 16);
    v50 = v17;
    if ( (unsigned __int8)WorkspaceData::IconIsOnScreen(a1, &v49, v13, v14) )
      goto LABEL_5;
    if ( DesktopIconLayoutTelemetry::IsEnabled(v19, v18) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v22,
        lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogIconOnScreenAdjust_(v24, v16);
    }
    v25 = *(float *)v16;
    v26 = 0;
    v27 = *(float *)(v15 + 20);
    v28 = 0;
    v29 = v9;
    v30 = v10;
    v52 = v9;
    v31 = *(float *)v16;
    v53 = v10;
    v32 = v27;
    v33 = (__m128)LODWORD(FLOAT_1_0);
    v34 = (__m128)LODWORD(FLOAT_1_0);
    if ( *(float *)v16 <= v9 )
    {
      if ( v25 >= 0.0 )
        goto LABEL_15;
      v31 = 0.0;
      v33 = (__m128)LODWORD(FLOAT_1_0);
    }
    else
    {
      v33 = (__m128)LODWORD(FLOAT_N1_0);
      v31 = v9;
    }
    v26 = 1;
LABEL_15:
    if ( v27 > v10 )
    {
      v34 = (__m128)LODWORD(FLOAT_N1_0);
      v32 = v10;
LABEL_19:
      v28 = 1;
      goto LABEL_20;
    }
    if ( v27 < 0.0 )
    {
      v32 = 0.0;
      v34 = (__m128)LODWORD(FLOAT_1_0);
      goto LABEL_19;
    }
LABEL_20:
    if ( v26 )
    {
      if ( v27 >= 0.0 )
      {
        if ( v27 <= v10 )
        {
          v30 = (float)(v10 - v27) + 1.0;
          v53 = v30;
        }
        else
        {
          v34 = (__m128)LODWORD(FLOAT_N1_0);
          v32 = v10;
        }
      }
      else
      {
        v32 = 0.0;
      }
    }
    else if ( v28 )
    {
      if ( v25 >= 0.0 )
      {
        if ( v25 <= v9 )
        {
          v29 = (float)(v9 - v25) + 1.0;
          v52 = v29;
        }
        else
        {
          v33 = (__m128)LODWORD(FLOAT_N1_0);
          v31 = v9;
        }
      }
      else
      {
        v31 = 0.0;
      }
    }
    LOBYTE(v21) = 1;
    LOBYTE(v54) = 1;
LABEL_33:
    v35 = v31;
    v36 = v32;
    v37 = v3 - 1;
    if ( v3 == 1 )
    {
      if ( v28 )
      {
        v33 = _mm_xor_ps(v33, (__m128)_xmm);
        v52 = v9 - v29;
      }
      else
      {
        v34 = _mm_xor_ps(v34, (__m128)_xmm);
        v53 = v10 - v30;
      }
LABEL_41:
      if ( !(_BYTE)v21 )
      {
        if ( !*a2 )
          goto LABEL_5;
        goto LABEL_59;
      }
      while ( 1 )
      {
        PtrAt = WorkspaceData::CollidesWithAnyIcon(a1, v21, v23, &v54);
        if ( PtrAt < 0 )
        {
          v45 = 602LL;
          goto LABEL_63;
        }
        LOBYTE(v21) = v54;
        if ( !(_BYTE)v54 )
        {
          *(float *)v16 = v35;
          *(float *)(v15 + 20) = v36;
          goto LABEL_58;
        }
        if ( v28 )
        {
          v35 = v35 + v33.m128_f32[0];
          if ( v35 >= 0.0 && v35 <= v9 )
            continue;
          v36 = v36 + v34.m128_f32[0];
          v35 = v31;
          if ( v36 < 0.0 )
            goto LABEL_56;
          v42 = v36 <= v10;
        }
        else
        {
          v36 = v36 + v34.m128_f32[0];
          if ( v36 >= 0.0 && v36 <= v10 )
            continue;
          v35 = v35 + v33.m128_f32[0];
          v36 = v32;
          if ( v35 < 0.0 )
            goto LABEL_56;
          v42 = v35 <= v9;
        }
        if ( !v42 )
        {
LABEL_56:
          v29 = v52;
          ++v3;
          v30 = v53;
          goto LABEL_33;
        }
      }
    }
    if ( v3 != 2 )
      goto LABEL_41;
    v38 = v55;
    v39 = v47;
    *(float *)v16 = v47;
    *(float *)(v15 + 20) = v38;
    v40 = (float)*(int *)(a1 + 44);
    v55 = v38 + 1.0;
    if ( (float)(v38 + 1.0) >= (float)(v40 + *(float *)(a1 + 52)) )
    {
      v41 = (float)*(int *)(a1 + 40);
      v55 = 0.0;
      v47 = v47 + 1.0;
      if ( (float)(v39 + 1.0) >= (float)(v41 + *(float *)(a1 + 48)) )
        v47 = 0.0;
    }
LABEL_58:
    *a2 = 1;
LABEL_59:
    if ( DesktopIconLayoutTelemetry::IsEnabled(v37, v21) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v43,
        lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogFinalAdjustment_(v44, v3, v16);
    }
LABEL_5:
    if ( ++v4 >= *(_QWORD *)(a1 + 88) )
      return 0LL;
  }
  v45 = 479LL;
LABEL_63:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v45,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt,
    v46);
  return (unsigned int)PtrAt;
}
