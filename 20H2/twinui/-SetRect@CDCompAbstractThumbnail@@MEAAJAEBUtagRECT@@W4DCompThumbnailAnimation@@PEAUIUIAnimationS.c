/*
 * XREFs of ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A6AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800A4BD4 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ @ 0x1800A63A0 (-_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800A7518 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ??$_InitializeVariable@V_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_@@@Z @ 0x1800A8578 (--$_InitializeVariable@V_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_862499b61e6b9d955eaf8ecd0954aa47_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_862499b61e6b9d955eaf8ecd0954aa47_@@@Z @ 0x1800A87EC (--$_InitializeVariable@V_lambda_862499b61e6b9d955eaf8ecd0954aa47_@@@CDCompAbstractThumbnail@@AEA.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801D352C (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801D3CB0 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x1801D3CC8 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=31
__int64 __fastcall CDCompAbstractThumbnail::SetRect(__int64 a1, int *a2, unsigned int a3, __int64 *a4)
{
  CDCompAbstractThumbnail *v7; // r15
  __int64 v8; // rbx
  int v9; // eax
  int v10; // r13d
  int v11; // ebx
  unsigned int v12; // edi
  float v13; // xmm7_4
  char v14; // si
  float v15; // xmm6_4
  int v16; // ecx
  int v17; // eax
  float v18; // xmm2_4
  __m128i v19; // xmm7
  double v20; // xmm6_8
  double v21; // xmm7_8
  int v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // eax
  int v28; // ebx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rdi
  DCompThumbnailFrame *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v37; // kr08_8
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // r9
  int v43; // eax
  _DWORD *v44; // rsi
  struct IUIAnimationStoryboard2 *v45; // rdi
  _DWORD *v46; // rax
  _DWORD *v47; // rbx
  _DWORD *v48; // r13
  struct IUIAnimationStoryboard2 *v49; // rcx
  struct IUIAnimationVariable2 *v50; // r13
  unsigned int v51; // ebx
  int v52; // eax
  int v53; // r8d
  unsigned int v54; // esi
  int v55; // ebx
  struct IUIAnimationVariable2 *v56; // r13
  unsigned int v57; // ebx
  struct IUIAnimationVariable2 *v58; // rcx
  struct IUIAnimationStoryboard2 v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // rbx
  __int64 v62; // rax
  _QWORD *v63; // r14
  __int64 v64; // rcx
  __int64 v65; // rbx
  __int64 v66; // rcx
  __int64 v67; // rcx
  int v68; // eax
  __int64 v69; // rcx
  DCompThumbnailFrame *v70; // rcx
  __int64 v71; // kr00_8
  int v72; // eax
  int v73; // eax
  int v74; // eax
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rbx
  int v78; // r8d
  __int64 v79; // rcx
  __int64 v80; // rcx
  int v81; // eax
  __int64 v82; // rbx
  __int64 v83; // rcx
  __int64 v84; // rcx
  int v85; // eax
  double v86; // xmm3_8
  __int64 v87; // rdx
  struct IUIAnimationStoryboard2 *v88; // [rsp+58h] [rbp-B0h] BYREF
  __m128d v89; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v90; // [rsp+70h] [rbp-98h]
  __int64 v91; // [rsp+78h] [rbp-90h] BYREF
  __int64 v92; // [rsp+80h] [rbp-88h]
  struct IUIAnimationStoryboard2 *v93; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v94; // [rsp+90h] [rbp-78h]
  __int64 v95; // [rsp+98h] [rbp-70h] BYREF
  __int64 v96; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v97; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v98; // [rsp+B0h] [rbp-58h]
  __int64 v99; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v100; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v101; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v102; // [rsp+D0h] [rbp-38h] BYREF
  _DWORD *v103; // [rsp+D8h] [rbp-30h]
  __int64 v104; // [rsp+E0h] [rbp-28h] BYREF
  struct TA_TIMINGFUNCTION *v105; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v106; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v107; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v108; // [rsp+100h] [rbp-8h] BYREF
  struct TA_TIMINGFUNCTION *v109; // [rsp+108h] [rbp+0h] BYREF
  __int64 v110; // [rsp+110h] [rbp+8h]
  double v111[2]; // [rsp+118h] [rbp+10h] BYREF
  double v112[2]; // [rsp+128h] [rbp+20h] BYREF
  double v113[2]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v114[3]; // [rsp+148h] [rbp+40h] BYREF
  __int128 v115; // [rsp+160h] [rbp+58h] BYREF
  char v116[16]; // [rsp+170h] [rbp+68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v114[2] = -2LL;
  v98 = a4;
  v7 = (CDCompAbstractThumbnail *)(a1 - 24);
  v90 = a1 - 24;
  if ( a1 != 24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 - 24);
  v8 = *((_QWORD *)v7 + 57);
  v110 = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v94 = &v91;
  v91 = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v92 = 0LL;
  if ( v91 )
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v91 + 24LL))(v91, &GUID_NULL);
  if ( v92 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 24LL))(v92);
  if ( v8 )
  {
    v110 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = *a2;
  v10 = a2[1];
  LODWORD(v88) = a2[3];
  v11 = a2[2] - v9;
  v89.m128d_f64[0] = (float)((float)((float)v11 * 0.5) + (float)v9);
  v12 = (_DWORD)v88 - v10;
  v13 = (float)((int)v88 - v10);
  v89.m128d_f64[1] = (float)((float)(v13 * 0.5) + (float)v10);
  v14 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v7 + 48LL))(v7) )
  {
    v15 = (float)v11 / v13;
    v16 = *(_DWORD *)(a1 + 24);
    v17 = *(_DWORD *)(a1 + 28);
    v18 = (float)v16 / (float)v17;
    if ( (float)(v15 - v18) > 0.1 )
    {
      v37 = (int)(MulDiv(v17, v11, v16) - v12);
      v89.m128d_f64[1] = v89.m128d_f64[1] + (double)(((int)v37 - HIDWORD(v37)) >> 1);
    }
    else if ( (float)(v18 - v15) > 0.1 )
    {
      v71 = MulDiv(v16, v12, v17) - v11;
      v89.m128d_f64[0] = v89.m128d_f64[0] + (double)(((int)v71 - HIDWORD(v71)) >> 1);
      v14 = 0;
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    v72 = 2 * *(_DWORD *)(a1 + 32);
    v11 -= v72;
    v19 = _mm_cvtsi32_si128((int)v88 - v72 - v10);
  }
  else
  {
    v19 = _mm_cvtsi32_si128(v12);
  }
  v20 = (double)v11 / (double)*(int *)(a1 + 24);
  v21 = _mm_cvtepi32_pd(v19).m128d_f64[0] / (double)*(int *)(a1 + 28);
  if ( (*(unsigned __int8 (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v7 + 48LL))(v7) )
  {
    if ( v14 )
      v21 = v20;
    else
      v20 = v21;
  }
  if ( a3 )
  {
    if ( !*((_QWORD *)v7 + 64) )
    {
      v65 = *((_QWORD *)v7 + 2);
      v100 = v65;
      if ( v65 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 8LL))(v65);
      v94 = &v99;
      v99 = v65;
      if ( v65 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 8LL))(v65);
      v66 = *((_QWORD *)v7 + 14);
      if ( v66 )
      {
        *((_QWORD *)v7 + 14) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
      }
      v67 = *((_QWORD *)v7 + 64);
      if ( v67 )
      {
        *((_QWORD *)v7 + 64) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
      }
      v68 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_>(
              (_DWORD)v7,
              (int)v7 + 544,
              v22,
              (int)v7 + 512,
              (__int64)v7 + 112,
              (__int64)&v99);
      if ( v68 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32C,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v68);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v100);
        goto LABEL_23;
      }
      if ( v65 )
      {
        v100 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
      }
    }
    if ( !*((_QWORD *)v7 + 62) )
    {
      v38 = *((_QWORD *)v7 + 9);
      v102 = v38;
      if ( v38 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 8LL))(v38);
      v94 = &v101;
      v101 = v38;
      if ( v38 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 8LL))(v38);
      v39 = *((_QWORD *)v7 + 15);
      if ( v39 )
      {
        *((_QWORD *)v7 + 15) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      v40 = *((_QWORD *)v7 + 62);
      if ( v40 )
      {
        *((_QWORD *)v7 + 62) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
      v41 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_862499b61e6b9d955eaf8ecd0954aa47_>(
              (_DWORD)v7,
              (int)v7 + 560,
              v22,
              (int)v7 + 496,
              (__int64)v7 + 120,
              (__int64)&v101);
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x337,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v102);
      }
      else if ( v38 )
      {
        v102 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
      }
    }
  }
LABEL_23:
  v23 = *(_QWORD *)(a1 + 488);
  if ( !v23 )
    goto LABEL_24;
  v42 = *(_QWORD *)(a1 + 88);
  if ( v42 && *(_QWORD *)(a1 + 472) && *(_QWORD *)(a1 + 96) )
  {
    if ( a3 == 5 )
    {
      v73 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v23 + 72LL))(v23, &v115, 2LL);
      v28 = v73;
      if ( v73 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x125,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v73);
        goto LABEL_38;
      }
      v113[0] = v89.m128d_f64[0] - *(double *)&v115;
      v74 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, double *, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(
              *(_QWORD *)(a1 + 88),
              *(_QWORD *)(a1 + 488),
              v113,
              2LL);
      v28 = v74;
      if ( v74 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x129,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v74);
        goto LABEL_38;
      }
      v95 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(**(_QWORD **)(a1 + 96) + 24LL))(
        *(_QWORD *)(a1 + 96),
        *(_QWORD *)(a1 + 472),
        &v95,
        2LL);
      v75 = *(_QWORD *)(a1 + 104);
      if ( v75 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v75 + 24LL))(
          v75,
          *(_QWORD *)(a1 + 480),
          &v95,
          2LL);
      goto LABEL_34;
    }
    v43 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64))(*(_QWORD *)v42 + 32LL))(
            *(_QWORD *)(a1 + 88),
            v114,
            2LL);
    v28 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x138,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v43);
      goto LABEL_38;
    }
    v89 = _mm_sub_pd(v89, _mm_cvtps_pd((__m128)v114[0]));
    v44 = 0LL;
    v45 = 0LL;
    v93 = 0LL;
    v88 = 0LL;
    v28 = (*(__int64 (__fastcall **)(_QWORD, struct IUIAnimationStoryboard2 **))(**(_QWORD **)(a1 + 456) + 48LL))(
            *(_QWORD *)(a1 + 456),
            &v88);
    if ( v28 >= 0 )
    {
      v94 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 432) + 128LL))(
                         *(_QWORD *)(a1 + 432),
                         v116);
      v103 = 0LL;
      v46 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v47 = v46;
      v48 = 0LL;
      if ( v46 )
      {
        *(_QWORD *)v46 = &Windows::Foundation::Collections::IIterable<int>::`vftable';
        v46[3] = 1;
        *(_QWORD *)v46 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData>::`vftable';
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
        *(_QWORD *)v47 = &CDCompAbstractThumbnail::CStoryboardExtraData::`vftable';
        *((_OWORD *)v47 + 1) = *(_OWORD *)v94;
        v47[8] = a3;
        *((_BYTE *)v47 + 36) = 0;
        v48 = v47;
        v44 = v47;
        v103 = v47;
      }
      if ( v48 )
        v28 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, _DWORD *, _QWORD))v88->lpVtbl->SetTag)(
                v88,
                v44,
                0LL);
      else
        v28 = -2147024882;
      LODWORD(v44) = 0;
      if ( v48 )
      {
        v103 = 0LL;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v48 + 16LL))(v48);
      }
      if ( v28 >= 0 )
      {
        if ( v98 )
          v28 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64 *, _QWORD, _QWORD))v88->lpVtbl->SetStoryboardEventHandler)(
                  v88,
                  v98,
                  0LL,
                  0LL);
        if ( v28 >= 0 )
        {
          v45 = v88;
          if ( v88 )
          {
            ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v88->lpVtbl->AddRef)(v88);
            v45 = v88;
          }
          v93 = v45;
          v28 = 0;
        }
      }
    }
    v49 = v88;
    if ( v88 )
    {
      v88 = 0LL;
      ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v49->lpVtbl->Release)(v49);
    }
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13C,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v28);
LABEL_165:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v93);
      goto LABEL_38;
    }
    v50 = *(struct IUIAnimationVariable2 **)(a1 + 488);
    v104 = 0LL;
    v105 = 0LL;
    v51 = 0;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *, struct TA_TIMINGFUNCTION **))(**((_QWORD **)v7 + 57)
                                                                                               + 72LL))(
           *((_QWORD *)v7 + 57),
           a3,
           0LL,
           &v104,
           &v105) >= 0 )
    {
      v51 = *(_DWORD *)(v104 + 8);
      LODWORD(v44) = *(_DWORD *)(v104 + 12);
    }
    v52 = CDCompAbstractThumbnail::_AddTransition(v7, v51, (unsigned int)v44, v105, v45, v50, v89.m128d_f64, 2u, 0);
    v28 = v52;
    if ( v52 < 0 )
    {
      v76 = 317LL;
LABEL_164:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v76,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v52);
      goto LABEL_165;
    }
    if ( !a3 )
    {
      v54 = 0;
      goto LABEL_92;
    }
    if ( !*((_QWORD *)v7 + 64) )
    {
      v97 = *((_QWORD *)v7 + 2);
      v77 = v97;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v97);
      v98 = &v96;
      v96 = v77;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v96);
      v79 = *((_QWORD *)v7 + 14);
      if ( v79 )
      {
        *((_QWORD *)v7 + 14) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
      }
      v80 = *((_QWORD *)v7 + 64);
      if ( v80 )
      {
        *((_QWORD *)v7 + 64) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
      }
      v81 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_>(
              (_DWORD)v7,
              (int)v7 + 544,
              v78,
              (int)v7 + 512,
              (__int64)v7 + 112,
              (__int64)&v96);
      v55 = v81;
      if ( v81 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32C,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v81);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v97);
        v54 = 0;
        goto LABEL_91;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v97);
    }
    if ( *((_QWORD *)v7 + 62) )
    {
LABEL_90:
      v54 = 0;
      v55 = 0;
      goto LABEL_91;
    }
    v82 = *((_QWORD *)v7 + 9);
    v107 = v82;
    if ( v82 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 8LL))(v82);
    v98 = &v106;
    v106 = v82;
    if ( v82 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 8LL))(v82);
    v83 = *((_QWORD *)v7 + 15);
    if ( v83 )
    {
      *((_QWORD *)v7 + 15) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
    }
    v84 = *((_QWORD *)v7 + 62);
    if ( v84 )
    {
      *((_QWORD *)v7 + 62) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
    }
    v85 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_862499b61e6b9d955eaf8ecd0954aa47_>(
            (_DWORD)v7,
            (int)v7 + 560,
            v53,
            (int)v7 + 496,
            (__int64)v7 + 120,
            (__int64)&v106);
    v55 = v85;
    if ( v85 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v107);
      goto LABEL_90;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x337,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v85);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v107);
    v54 = 0;
LABEL_91:
    if ( v55 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x712,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v55);
      CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v7);
      v28 = -2147024882;
LABEL_162:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13E,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v28);
      goto LABEL_165;
    }
LABEL_92:
    v111[0] = v20;
    v111[1] = v21;
    v56 = (struct IUIAnimationVariable2 *)*((_QWORD *)v7 + 62);
    v108 = 0LL;
    v109 = 0LL;
    v57 = 0;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *, struct TA_TIMINGFUNCTION **))(**((_QWORD **)v7 + 57)
                                                                                                + 72LL))(
           *((_QWORD *)v7 + 57),
           a3,
           1LL,
           &v108,
           &v109) >= 0 )
    {
      v57 = *(_DWORD *)(v108 + 8);
      v54 = *(_DWORD *)(v108 + 12);
    }
    v28 = CDCompAbstractThumbnail::_AddTransition(v7, v57, v54, v109, v45, v56, v111, 2u, 0);
    if ( v28 >= 0 )
    {
      v58 = (struct IUIAnimationVariable2 *)*((_QWORD *)v7 + 63);
      if ( v58 )
      {
        v86 = (double)(2 * *((_DWORD *)v7 + 14));
        v112[0] = (double)*((int *)v7 + 12) + v86 / v20;
        v112[1] = (double)*((int *)v7 + 13) + v86 / v21;
        v28 = CDCompAbstractThumbnail::_AddTransition(v7, a3, 1LL, v45, v58, v112, 2u);
      }
    }
    if ( v28 >= 0 )
    {
      v59.lpVtbl = v45->lpVtbl;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
      v52 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))v59.lpVtbl->Schedule)(
              v45,
              v60,
              0LL);
      v28 = v52;
      if ( v52 >= 0 )
      {
        v93 = 0LL;
        ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v45->lpVtbl->Release)(v45);
        goto LABEL_34;
      }
      v76 = 319LL;
      goto LABEL_164;
    }
    goto LABEL_162;
  }
  *(_QWORD *)(a1 + 488) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
LABEL_24:
  v24 = *(_QWORD *)(a1 + 88);
  if ( v24 )
  {
    *(_QWORD *)(a1 + 88) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v25 = *(_QWORD *)(a1 + 472);
  if ( v25 )
  {
    *(_QWORD *)(a1 + 472) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v26 = *(_QWORD *)(a1 + 96);
  if ( v26 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  *(__m128d *)(a1 + 520) = v89;
  *(double *)(a1 + 536) = v20;
  *(double *)(a1 + 544) = v21;
  v27 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 32LL))(*(_QWORD *)(a1 - 8));
  v28 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x114,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v27);
    goto LABEL_38;
  }
  v29 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 48LL))(*(_QWORD *)(a1 - 8));
  v28 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x115,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v29);
    goto LABEL_38;
  }
  v30 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  v28 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v30);
    goto LABEL_38;
  }
  v31 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48));
  v28 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x117,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v31);
    goto LABEL_38;
  }
LABEL_34:
  v32 = *(_QWORD *)(a1 + 472);
  *(_QWORD *)(a1 + 308) = *(_QWORD *)(a1 + 24);
  if ( v32 )
  {
    if ( *(_QWORD *)(a1 + 336) != v32 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
      v69 = *(_QWORD *)(a1 + 336);
      *(_QWORD *)(a1 + 336) = v32;
      if ( v69 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
    }
    if ( *(_QWORD *)(a1 + 360) )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)(a1 + 296));
    v61 = *(_QWORD *)(a1 + 472);
    v62 = *(_QWORD *)(a1 + 24);
    v63 = (_QWORD *)(a1 + 176);
    *(_QWORD *)((char *)v63 + 12) = v62;
    v64 = v63[5];
    if ( v64 != v61 )
    {
      if ( v61 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 8LL))(v61);
        v64 = v63[5];
      }
      v63[5] = v61;
      if ( v64 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    if ( v63[8] )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)v63);
  }
  else
  {
    *(_QWORD *)(a1 + 320) = *(_QWORD *)(a1 + 536);
    *(_QWORD *)(a1 + 328) = *(_QWORD *)(a1 + 544);
    if ( *(_QWORD *)(a1 + 360) )
    {
      v70 = (DCompThumbnailFrame *)(a1 + 296);
      if ( *(_QWORD *)(a1 + 336) )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated(v70);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic(v70);
    }
    v33 = (DCompThumbnailFrame *)(a1 + 176);
    *(_QWORD *)(a1 + 188) = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 536);
    *(_QWORD *)(a1 + 208) = *(_QWORD *)(a1 + 544);
    if ( *(_QWORD *)(a1 + 240) )
    {
      if ( *(_QWORD *)(a1 + 216) )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated(v33);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic(v33);
    }
  }
  v28 = 0;
LABEL_38:
  v34 = v91;
  if ( v91 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v91 + 32LL))(v91, 0LL);
    v34 = v91;
  }
  if ( v92 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 32LL))(v92);
    v87 = v92;
    v34 = v91;
    if ( v92 )
    {
      v92 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
      v34 = v91;
    }
  }
  if ( v34 )
  {
    v91 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v35 = v90;
  if ( v90 )
  {
    v90 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  return (unsigned int)v28;
}
