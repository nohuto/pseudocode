/*
 * XREFs of ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x18007FF78
 * Callers:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18007E8DC (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007AB34 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18007BD30 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18007BD54 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180082CEC (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x18055799C (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridPosition@@@Z @ 0x180557E3C (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridPosition@@@Z.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridPosition@@@Z @ 0x180557EE8 (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridPosition@@@Z.c)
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
  __int64 v18; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  DesktopIconLayoutTelemetry *v23; // rcx
  float v24; // xmm1_4
  char v25; // al
  float v26; // xmm0_4
  char v27; // bp
  float v28; // xmm2_4
  float v29; // xmm3_4
  float v30; // xmm14_4
  float v31; // xmm15_4
  __m128 v32; // xmm12
  __m128 v33; // xmm13
  float v34; // xmm7_4
  float v35; // xmm8_4
  __int64 v36; // rcx
  float v37; // xmm2_4
  float v38; // xmm1_4
  float v39; // xmm0_4
  float v40; // xmm0_4
  bool v41; // cc
  __int64 v42; // rcx
  DesktopIconLayoutTelemetry *v43; // rcx
  __int64 v44; // rdx
  float v45; // [rsp+30h] [rbp-108h]
  __int64 v46; // [rsp+38h] [rbp-100h] BYREF
  __int64 v47; // [rsp+40h] [rbp-F8h] BYREF
  int v48; // [rsp+48h] [rbp-F0h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  float v50; // [rsp+140h] [rbp+8h]
  float v51; // [rsp+148h] [rbp+10h]
  unsigned __int64 v52; // [rsp+150h] [rbp+18h] BYREF
  float v53; // [rsp+158h] [rbp+20h]

  LODWORD(v52) = a3;
  v3 = 0;
  v4 = 0LL;
  v6 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 44));
  v8 = (float)*(int *)(a1 + 40);
  *a2 = 0;
  v9 = (float)(v8 + *(float *)(a1 + 48)) - 1.0;
  v45 = 0.0;
  v10 = (float)(_mm_cvtepi32_ps(v6).m128_f32[0] + *(float *)(a1 + 52)) - 1.0;
  v53 = 0.0;
  if ( !*(_QWORD *)(a1 + 88) )
    return 0LL;
  for ( i = (_QWORD *)(a1 + 80); ; i = (_QWORD *)(a1 + 80) )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(i, v4, &v46);
    if ( PtrAt < 0 )
      break;
    v15 = v46;
    v16 = (const struct IconGridPosition *)(v46 + 16);
    v17 = *(_DWORD *)(v46 + 24);
    v47 = *(_QWORD *)(v46 + 16);
    v48 = v17;
    if ( (unsigned __int8)WorkspaceData::IconIsOnScreen(a1, &v47, v13, v14) )
      goto LABEL_5;
    if ( DesktopIconLayoutTelemetry::IsEnabled(v18) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v21,
        (void (__cdecl *)())lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogIconOnScreenAdjust_(v23, v16);
    }
    v24 = *(float *)v16;
    v25 = 0;
    v26 = *(float *)(v15 + 20);
    v27 = 0;
    v28 = v9;
    v29 = v10;
    v50 = v9;
    v30 = *(float *)v16;
    v51 = v10;
    v31 = v26;
    v32 = (__m128)LODWORD(FLOAT_1_0);
    v33 = (__m128)LODWORD(FLOAT_1_0);
    if ( *(float *)v16 <= v9 )
    {
      if ( v24 >= 0.0 )
        goto LABEL_15;
      v30 = 0.0;
      v32 = (__m128)LODWORD(FLOAT_1_0);
    }
    else
    {
      v32 = (__m128)LODWORD(FLOAT_N1_0);
      v30 = v9;
    }
    v25 = 1;
LABEL_15:
    if ( v26 > v10 )
    {
      v33 = (__m128)LODWORD(FLOAT_N1_0);
      v31 = v10;
LABEL_19:
      v27 = 1;
      goto LABEL_20;
    }
    if ( v26 < 0.0 )
    {
      v31 = 0.0;
      v33 = (__m128)LODWORD(FLOAT_1_0);
      goto LABEL_19;
    }
LABEL_20:
    if ( v25 )
    {
      if ( v26 >= 0.0 )
      {
        if ( v26 <= v10 )
        {
          v29 = (float)(v10 - v26) + 1.0;
          v51 = v29;
        }
        else
        {
          v33 = (__m128)LODWORD(FLOAT_N1_0);
          v31 = v10;
        }
      }
      else
      {
        v31 = 0.0;
      }
    }
    else if ( v27 )
    {
      if ( v24 >= 0.0 )
      {
        if ( v24 <= v9 )
        {
          v28 = (float)(v9 - v24) + 1.0;
          v50 = v28;
        }
        else
        {
          v32 = (__m128)LODWORD(FLOAT_N1_0);
          v30 = v9;
        }
      }
      else
      {
        v30 = 0.0;
      }
    }
    LOBYTE(v20) = 1;
    LOBYTE(v52) = 1;
LABEL_33:
    v34 = v30;
    v35 = v31;
    v36 = (unsigned int)(v3 - 1);
    if ( v3 == 1 )
    {
      if ( v27 )
      {
        v32 = _mm_xor_ps(v32, (__m128)_xmm);
        v50 = v9 - v28;
      }
      else
      {
        v33 = _mm_xor_ps(v33, (__m128)_xmm);
        v51 = v10 - v29;
      }
LABEL_41:
      if ( !(_BYTE)v20 )
      {
        if ( !*a2 )
          goto LABEL_5;
        goto LABEL_59;
      }
      while ( 1 )
      {
        PtrAt = WorkspaceData::CollidesWithAnyIcon(a1, v20, v22, &v52);
        if ( PtrAt < 0 )
        {
          v44 = 602LL;
          goto LABEL_63;
        }
        LOBYTE(v20) = v52;
        if ( !(_BYTE)v52 )
        {
          *(float *)v16 = v34;
          *(float *)(v15 + 20) = v35;
          goto LABEL_58;
        }
        if ( v27 )
        {
          v34 = v34 + v32.m128_f32[0];
          if ( v34 >= 0.0 && v34 <= v9 )
            continue;
          v35 = v35 + v33.m128_f32[0];
          v34 = v30;
          if ( v35 < 0.0 )
            goto LABEL_56;
          v41 = v35 <= v10;
        }
        else
        {
          v35 = v35 + v33.m128_f32[0];
          if ( v35 >= 0.0 && v35 <= v10 )
            continue;
          v34 = v34 + v32.m128_f32[0];
          v35 = v31;
          if ( v34 < 0.0 )
            goto LABEL_56;
          v41 = v34 <= v9;
        }
        if ( !v41 )
        {
LABEL_56:
          v28 = v50;
          ++v3;
          v29 = v51;
          goto LABEL_33;
        }
      }
    }
    if ( v3 != 2 )
      goto LABEL_41;
    v37 = v53;
    v38 = v45;
    *(float *)v16 = v45;
    *(float *)(v15 + 20) = v37;
    v39 = (float)*(int *)(a1 + 44);
    v53 = v37 + 1.0;
    if ( (float)(v37 + 1.0) >= (float)(v39 + *(float *)(a1 + 52)) )
    {
      v40 = (float)*(int *)(a1 + 40);
      v53 = 0.0;
      v45 = v45 + 1.0;
      if ( (float)(v38 + 1.0) >= (float)(v40 + *(float *)(a1 + 48)) )
        v45 = 0.0;
    }
LABEL_58:
    *a2 = 1;
LABEL_59:
    if ( DesktopIconLayoutTelemetry::IsEnabled(v36) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v42,
        (void (__cdecl *)())lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogFinalAdjustment_(v43, v3, v16);
    }
LABEL_5:
    if ( ++v4 >= *(_QWORD *)(a1 + 88) )
      return 0LL;
  }
  v44 = 479LL;
LABEL_63:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v44,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt);
  return (unsigned int)PtrAt;
}
