/*
 * XREFs of ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D40F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801CD3B0 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1801CDDE4 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801D56C0 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D5D30 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D65EC (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801D6E64 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801D6FAC (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801D7098 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::SetRect(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v8; // r14
  int v9; // edi
  int v10; // r15d
  char v11; // bl
  __int64 v12; // rdx
  float v13; // xmm6_4
  int v14; // ecx
  float v15; // xmm2_4
  __int64 v16; // kr00_8
  __int64 v17; // kr08_8
  int v18; // eax
  double v19; // xmm7_8
  double v20; // xmm6_8
  __int64 v21; // rcx
  __int64 v22; // r9
  int v23; // eax
  unsigned int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v28; // eax
  __int64 v29; // rdx
  __int64 *v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdi
  __int64 v34; // rdx
  __m128d v35; // [rsp+50h] [rbp-31h] BYREF
  __int128 v36; // [rsp+60h] [rbp-21h] BYREF
  __int64 v37; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v38[48]; // [rsp+78h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  __int64 *v40; // [rsp+E8h] [rbp+67h] BYREF
  double v41; // [rsp+F0h] [rbp+6Fh] BYREF

  v8 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v37,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  v9 = a2[2] - *a2;
  v35.m128d_f64[0] = (float)((float)((float)v9 * 0.5) + (float)*a2);
  v10 = a2[3] - a2[1];
  v35.m128d_f64[1] = (float)((float)((float)v10 * 0.5) + (float)a2[1]);
  v11 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v8 + 48LL))(v8) )
  {
    v13 = (float)v9 / (float)v10;
    v14 = *(_DWORD *)(a1 + 24);
    v15 = (float)v14 / (float)*(int *)(a1 + 28);
    if ( (float)(v13 - v15) <= 0.1 )
    {
      if ( (float)(v15 - v13) > 0.1 )
      {
        v17 = MulDiv(v14, v10, *(_DWORD *)(a1 + 28)) - v9;
        v12 = HIDWORD(v17);
        LODWORD(v12) = v17 % 2;
        v35.m128d_f64[0] = v35.m128d_f64[0] + (double)(int)(v17 / 2);
        v11 = 0;
      }
    }
    else
    {
      v16 = MulDiv(*(_DWORD *)(a1 + 28), v9, v14) - v10;
      v12 = HIDWORD(v16);
      LODWORD(v12) = v16 % 2;
      v35.m128d_f64[1] = v35.m128d_f64[1] + (double)(int)(v16 / 2);
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    v18 = 2 * *(_DWORD *)(a1 + 32);
    v9 -= v18;
    v10 -= v18;
  }
  v19 = (double)v9 / (double)*(int *)(a1 + 24);
  v20 = (double)v10 / (double)*(int *)(a1 + 28);
  if ( (*(unsigned __int8 (__fastcall **)(CDCompAbstractThumbnail *, __int64))(*(_QWORD *)v8 + 48LL))(v8, v12) )
  {
    if ( v11 )
      v20 = v19;
    else
      v19 = v20;
  }
  if ( a3 )
    CDCompAbstractThumbnail::_InitPositionAnimationVariables(v8);
  v21 = *(_QWORD *)(a1 + 488);
  if ( v21 && (v22 = *(_QWORD *)(a1 + 88)) != 0 && *(_QWORD *)(a1 + 472) && *(_QWORD *)(a1 + 96) )
  {
    if ( a3 == 5 )
    {
      v23 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v21 + 72LL))(v21, &v36, 2LL);
      v24 = v23;
      if ( v23 < 0 )
      {
        v25 = 293LL;
LABEL_47:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v23);
        goto LABEL_26;
      }
      v41 = v35.m128d_f64[0] - *(double *)&v36;
      v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, double *, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(
              *(_QWORD *)(a1 + 88),
              *(_QWORD *)(a1 + 488),
              &v41,
              2LL);
      v24 = v23;
      if ( v23 < 0 )
      {
        v25 = 297LL;
        goto LABEL_47;
      }
      v40 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64 **, __int64))(**(_QWORD **)(a1 + 96) + 24LL))(
        *(_QWORD *)(a1 + 96),
        *(_QWORD *)(a1 + 472),
        &v40,
        2LL);
      v26 = *(_QWORD *)(a1 + 104);
      if ( v26 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64 **, __int64))(*(_QWORD *)v26 + 24LL))(
          v26,
          *(_QWORD *)(a1 + 480),
          &v40,
          2LL);
      goto LABEL_25;
    }
    v23 = (*(__int64 (__fastcall **)(_QWORD, double *, __int64))(*(_QWORD *)v22 + 32LL))(
            *(_QWORD *)(a1 + 88),
            &v41,
            2LL);
    v24 = v23;
    if ( v23 < 0 )
    {
      v25 = 312LL;
      goto LABEL_47;
    }
    v35 = _mm_sub_pd(v35, _mm_cvtps_pd((__m128)*(unsigned __int64 *)&v41));
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    v28 = CDCompAbstractThumbnail::_CreateStoryboard(v8, &v40, a3, a4);
    v24 = v28;
    if ( v28 < 0 )
    {
      v29 = 316LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      goto LABEL_26;
    }
    v30 = v40;
    v28 = CDCompAbstractThumbnail::_AddTransition(v8, a3, 0LL, v40, *(_QWORD *)(a1 + 488), &v35, 2);
    v24 = v28;
    if ( v28 < 0 )
    {
      v29 = 317LL;
      goto LABEL_37;
    }
    v28 = CDCompAbstractThumbnail::_SetScale(v8, v31, v32, v30, a3);
    v24 = v28;
    if ( v28 < 0 )
    {
      v29 = 318LL;
      goto LABEL_37;
    }
    v33 = *v30;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
    v28 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v33 + 96))(v30, v34, 0LL);
    v24 = v28;
    if ( v28 < 0 )
    {
      v29 = 319LL;
      goto LABEL_37;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  }
  else
  {
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v8);
    *(__m128d *)(a1 + 520) = v35;
    *(double *)(a1 + 536) = v19;
    *(double *)(a1 + 544) = v20;
    v23 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 32LL))(*(_QWORD *)(a1 - 8));
    v24 = v23;
    if ( v23 < 0 )
    {
      v25 = 276LL;
      goto LABEL_47;
    }
    v23 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 48LL))(*(_QWORD *)(a1 - 8));
    v24 = v23;
    if ( v23 < 0 )
    {
      v25 = 277LL;
      goto LABEL_47;
    }
    v23 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
    v24 = v23;
    if ( v23 < 0 )
    {
      v25 = 278LL;
      goto LABEL_47;
    }
    v23 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48));
    v24 = v23;
    if ( v23 < 0 )
    {
      v25 = 279LL;
      goto LABEL_47;
    }
  }
LABEL_25:
  CDCompAbstractThumbnail::_SetFrameSize(v8);
  v24 = 0;
LABEL_26:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  return v24;
}
