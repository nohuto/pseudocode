/*
 * XREFs of ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x180040D6C
 * Callers:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180042450 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x1800064AC (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18003F7D8 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800418F4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x180041918 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180058BA4 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z @ 0x18058397C (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x180583A64 (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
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
  __int64 v13; // r14
  const struct IconGridItem *v14; // rsi
  int v15; // eax
  unsigned __int64 v16; // rdx
  unsigned __int8 v17; // cl
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  DesktopIconLayoutTelemetry *v21; // rcx
  float v22; // xmm1_4
  char v23; // al
  float v24; // xmm0_4
  char v25; // bp
  float v26; // xmm2_4
  float v27; // xmm3_4
  float v28; // xmm14_4
  float v29; // xmm15_4
  __m128 v30; // xmm12
  __m128 v31; // xmm13
  float v32; // xmm7_4
  float v33; // xmm8_4
  unsigned __int8 v34; // cl
  float v35; // xmm2_4
  float v36; // xmm1_4
  float v37; // xmm0_4
  float v38; // xmm0_4
  bool v39; // cc
  __int64 v40; // rcx
  DesktopIconLayoutTelemetry *v41; // rcx
  __int64 v42; // rdx
  int v43; // [rsp+20h] [rbp-118h]
  float v44; // [rsp+30h] [rbp-108h]
  __int64 v45; // [rsp+38h] [rbp-100h] BYREF
  __int64 v46; // [rsp+40h] [rbp-F8h] BYREF
  int v47; // [rsp+48h] [rbp-F0h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  float v49; // [rsp+140h] [rbp+8h]
  float v50; // [rsp+148h] [rbp+10h]
  unsigned __int64 v51; // [rsp+150h] [rbp+18h] BYREF
  float v52; // [rsp+158h] [rbp+20h]

  LODWORD(v51) = a3;
  v3 = 0;
  v4 = 0LL;
  v6 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 44));
  v8 = (float)*(int *)(a1 + 40);
  *a2 = 0;
  v9 = (float)(v8 + *(float *)(a1 + 48)) - 1.0;
  v44 = 0.0;
  v10 = (float)(_mm_cvtepi32_ps(v6).m128_f32[0] + *(float *)(a1 + 52)) - 1.0;
  v52 = 0.0;
  if ( !*(_QWORD *)(a1 + 88) )
    return 0LL;
  for ( i = (_QWORD *)(a1 + 80); ; i = (_QWORD *)(a1 + 80) )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(i, v4, &v45);
    if ( PtrAt < 0 )
      break;
    v13 = v45;
    v14 = (const struct IconGridItem *)(v45 + 16);
    v15 = *(_DWORD *)(v45 + 24);
    v46 = *(_QWORD *)(v45 + 16);
    v47 = v15;
    if ( (unsigned __int8)WorkspaceData::IconIsOnScreen(a1, &v46) )
      goto LABEL_5;
    if ( DesktopIconLayoutTelemetry::IsEnabled(v17, v16) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v20,
        _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogIconOnScreenAdjust_(v21, v14);
    }
    v22 = *(float *)v14;
    v23 = 0;
    v24 = *(float *)(v13 + 20);
    v25 = 0;
    v26 = v9;
    v27 = v10;
    v49 = v9;
    v28 = *(float *)v14;
    v50 = v10;
    v29 = v24;
    v30 = (__m128)LODWORD(FLOAT_1_0);
    v31 = (__m128)LODWORD(FLOAT_1_0);
    if ( *(float *)v14 <= v9 )
    {
      if ( v22 >= 0.0 )
        goto LABEL_15;
      v28 = 0.0;
      v30 = (__m128)LODWORD(FLOAT_1_0);
    }
    else
    {
      v30 = (__m128)LODWORD(FLOAT_N1_0);
      v28 = v9;
    }
    v23 = 1;
LABEL_15:
    if ( v24 > v10 )
    {
      v31 = (__m128)LODWORD(FLOAT_N1_0);
      v29 = v10;
LABEL_19:
      v25 = 1;
      goto LABEL_20;
    }
    if ( v24 < 0.0 )
    {
      v29 = 0.0;
      v31 = (__m128)LODWORD(FLOAT_1_0);
      goto LABEL_19;
    }
LABEL_20:
    if ( v23 )
    {
      if ( v24 >= 0.0 )
      {
        if ( v24 <= v10 )
        {
          v27 = (float)(v10 - v24) + 1.0;
          v50 = v27;
        }
        else
        {
          v31 = (__m128)LODWORD(FLOAT_N1_0);
          v29 = v10;
        }
      }
      else
      {
        v29 = 0.0;
      }
    }
    else if ( v25 )
    {
      if ( v22 >= 0.0 )
      {
        if ( v22 <= v9 )
        {
          v26 = (float)(v9 - v22) + 1.0;
          v49 = v26;
        }
        else
        {
          v30 = (__m128)LODWORD(FLOAT_N1_0);
          v28 = v9;
        }
      }
      else
      {
        v28 = 0.0;
      }
    }
    LOBYTE(v19) = 1;
    LOBYTE(v51) = 1;
LABEL_33:
    v32 = v28;
    v33 = v29;
    v34 = v3 - 1;
    if ( v3 == 1 )
    {
      if ( v25 )
      {
        v30 = _mm_xor_ps(v30, (__m128)_xmm);
        v49 = v9 - v26;
      }
      else
      {
        v31 = _mm_xor_ps(v31, (__m128)_xmm);
        v50 = v10 - v27;
      }
LABEL_41:
      if ( !(_BYTE)v19 )
      {
        if ( !*a2 )
          goto LABEL_5;
        goto LABEL_59;
      }
      while ( 1 )
      {
        PtrAt = WorkspaceData::CollidesWithAnyIcon(a1, v32, v33, &v51);
        if ( PtrAt < 0 )
        {
          v42 = 602LL;
          goto LABEL_63;
        }
        LOBYTE(v19) = v51;
        if ( !(_BYTE)v51 )
        {
          *(float *)v14 = v32;
          *(float *)(v13 + 20) = v33;
          goto LABEL_58;
        }
        if ( v25 )
        {
          v32 = v32 + v30.m128_f32[0];
          if ( v32 >= 0.0 && v32 <= v9 )
            continue;
          v33 = v33 + v31.m128_f32[0];
          v32 = v28;
          if ( v33 < 0.0 )
            goto LABEL_56;
          v39 = v33 <= v10;
        }
        else
        {
          v33 = v33 + v31.m128_f32[0];
          if ( v33 >= 0.0 && v33 <= v10 )
            continue;
          v32 = v32 + v30.m128_f32[0];
          v33 = v29;
          if ( v32 < 0.0 )
            goto LABEL_56;
          v39 = v32 <= v9;
        }
        if ( !v39 )
        {
LABEL_56:
          v26 = v49;
          ++v3;
          v27 = v50;
          goto LABEL_33;
        }
      }
    }
    if ( v3 != 2 )
      goto LABEL_41;
    v35 = v52;
    v36 = v44;
    *(float *)v14 = v44;
    *(float *)(v13 + 20) = v35;
    v37 = (float)*(int *)(a1 + 44);
    v52 = v35 + 1.0;
    if ( (float)(v35 + 1.0) >= (float)(v37 + *(float *)(a1 + 52)) )
    {
      v38 = (float)*(int *)(a1 + 40);
      v52 = 0.0;
      v44 = v44 + 1.0;
      if ( (float)(v36 + 1.0) >= (float)(v38 + *(float *)(a1 + 48)) )
        v44 = 0.0;
    }
LABEL_58:
    *a2 = 1;
LABEL_59:
    if ( DesktopIconLayoutTelemetry::IsEnabled(v34, v19) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v40,
        _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogFinalAdjustment_(v41, v3, v14);
    }
LABEL_5:
    if ( ++v4 >= *(_QWORD *)(a1 + 88) )
      return 0LL;
  }
  v42 = 479LL;
LABEL_63:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v42,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt,
    v43);
  return (unsigned int)PtrAt;
}
