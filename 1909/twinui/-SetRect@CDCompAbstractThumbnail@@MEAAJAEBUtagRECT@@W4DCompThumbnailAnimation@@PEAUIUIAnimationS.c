/*
 * XREFs of ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009A340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x18009841C (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ @ 0x180099BF0 (-_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18009AD78 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5___ @ 0x18009BDC8 (CDCompAbstractThumbnail--_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___ @ 0x18009C03C (CDCompAbstractThumbnail--_InitializeVariable__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801EEB60 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801EF330 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x1801EF348 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=20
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
  __int64 v32; // rbx
  __int64 v33; // rax
  DCompThumbnailFrame *v34; // rcx
  DCompThumbnailFrame *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v39; // kr08_8
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // r9
  int v45; // eax
  _DWORD *v46; // rsi
  struct IUIAnimationStoryboard2 *v47; // rdi
  _DWORD *v48; // rax
  _DWORD *v49; // rbx
  _DWORD *v50; // r13
  struct IUIAnimationStoryboard2 *v51; // rcx
  struct IUIAnimationVariable2 *v52; // r13
  unsigned int v53; // ebx
  int v54; // eax
  int v55; // r8d
  unsigned int v56; // esi
  int v57; // ebx
  struct IUIAnimationVariable2 *v58; // r13
  unsigned int v59; // ebx
  struct IUIAnimationVariable2 *v60; // rcx
  struct IUIAnimationStoryboard2 v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // rbx
  __int64 v64; // rax
  _QWORD *v65; // r14
  __int64 v66; // rcx
  __int64 v67; // rbx
  __int64 v68; // rcx
  __int64 v69; // rcx
  int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // kr00_8
  int v73; // eax
  int v74; // eax
  int v75; // eax
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rbx
  int v79; // r8d
  __int64 v80; // rcx
  __int64 v81; // rcx
  int v82; // eax
  __int64 v83; // rbx
  __int64 v84; // rcx
  __int64 v85; // rcx
  int v86; // eax
  double v87; // xmm3_8
  __int64 v88; // rdx
  struct IUIAnimationStoryboard2 *v89; // [rsp+58h] [rbp-B0h] BYREF
  __m128d v90; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v91; // [rsp+70h] [rbp-98h]
  __int64 v92; // [rsp+78h] [rbp-90h] BYREF
  __int64 v93; // [rsp+80h] [rbp-88h]
  struct IUIAnimationStoryboard2 *v94; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v95; // [rsp+90h] [rbp-78h]
  __int64 v96; // [rsp+98h] [rbp-70h] BYREF
  __int64 v97; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v98; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v99; // [rsp+B0h] [rbp-58h]
  __int64 v100; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v101; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v102; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v103; // [rsp+D0h] [rbp-38h] BYREF
  _DWORD *v104; // [rsp+D8h] [rbp-30h]
  __int64 v105; // [rsp+E0h] [rbp-28h] BYREF
  struct TA_TIMINGFUNCTION *v106; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v107; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v108; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v109; // [rsp+100h] [rbp-8h] BYREF
  struct TA_TIMINGFUNCTION *v110; // [rsp+108h] [rbp+0h] BYREF
  __int64 v111; // [rsp+110h] [rbp+8h]
  double v112[2]; // [rsp+118h] [rbp+10h] BYREF
  double v113[2]; // [rsp+128h] [rbp+20h] BYREF
  double v114[2]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v115[3]; // [rsp+148h] [rbp+40h] BYREF
  __int128 v116; // [rsp+160h] [rbp+58h] BYREF
  char v117[16]; // [rsp+170h] [rbp+68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v115[2] = -2LL;
  v99 = a4;
  v7 = (CDCompAbstractThumbnail *)(a1 - 24);
  v91 = a1 - 24;
  if ( a1 != 24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 - 24);
  v8 = *((_QWORD *)v7 + 57);
  v111 = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v95 = &v92;
  v92 = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v93 = 0LL;
  if ( v92 )
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v92 + 24LL))(v92, &GUID_NULL);
  if ( v93 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 24LL))(v93);
  if ( v8 )
  {
    v111 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = *a2;
  v10 = a2[1];
  LODWORD(v89) = a2[3];
  v11 = a2[2] - v9;
  v90.m128d_f64[0] = (float)((float)((float)v11 * 0.5) + (float)v9);
  v12 = (_DWORD)v89 - v10;
  v13 = (float)((int)v89 - v10);
  v90.m128d_f64[1] = (float)((float)(v13 * 0.5) + (float)v10);
  v14 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v7 + 48LL))(v7) )
  {
    v15 = (float)v11 / v13;
    v16 = *(_DWORD *)(a1 + 24);
    v17 = *(_DWORD *)(a1 + 28);
    v18 = (float)v16 / (float)v17;
    if ( (float)(v15 - v18) > 0.1 )
    {
      v39 = (int)(MulDiv(v17, v11, v16) - v12);
      v90.m128d_f64[1] = v90.m128d_f64[1] + (double)(((int)v39 - HIDWORD(v39)) >> 1);
    }
    else if ( (float)(v18 - v15) > 0.1 )
    {
      v72 = MulDiv(v16, v12, v17) - v11;
      v90.m128d_f64[0] = v90.m128d_f64[0] + (double)(((int)v72 - HIDWORD(v72)) >> 1);
      v14 = 0;
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    v73 = 2 * *(_DWORD *)(a1 + 32);
    v11 -= v73;
    v19 = _mm_cvtsi32_si128((int)v89 - v73 - v10);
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
      v67 = *((_QWORD *)v7 + 2);
      v101 = v67;
      if ( v67 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 8LL))(v67);
      v95 = &v100;
      v100 = v67;
      if ( v67 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 8LL))(v67);
      v68 = *((_QWORD *)v7 + 14);
      if ( v68 )
      {
        *((_QWORD *)v7 + 14) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
      }
      v69 = *((_QWORD *)v7 + 64);
      if ( v69 )
      {
        *((_QWORD *)v7 + 64) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
      }
      v70 = CDCompAbstractThumbnail::_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5___(
              (_DWORD)v7,
              (int)v7 + 544,
              v22,
              (int)v7 + 512,
              (__int64)v7 + 112,
              (__int64)&v100);
      if ( v70 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32C,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v70);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v101);
        goto LABEL_23;
      }
      if ( v67 )
      {
        v101 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
      }
    }
    if ( !*((_QWORD *)v7 + 62) )
    {
      v40 = *((_QWORD *)v7 + 9);
      v103 = v40;
      if ( v40 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 8LL))(v40);
      v95 = &v102;
      v102 = v40;
      if ( v40 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 8LL))(v40);
      v41 = *((_QWORD *)v7 + 15);
      if ( v41 )
      {
        *((_QWORD *)v7 + 15) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
      }
      v42 = *((_QWORD *)v7 + 62);
      if ( v42 )
      {
        *((_QWORD *)v7 + 62) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      v43 = CDCompAbstractThumbnail::_InitializeVariable__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___(
              (_DWORD)v7,
              (int)v7 + 560,
              v22,
              (int)v7 + 496,
              (__int64)v7 + 120,
              (__int64)&v102);
      if ( v43 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x337,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v43);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v103);
      }
      else if ( v40 )
      {
        v103 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
    }
  }
LABEL_23:
  v23 = *(_QWORD *)(a1 + 488);
  if ( !v23 )
    goto LABEL_24;
  v44 = *(_QWORD *)(a1 + 88);
  if ( v44 && *(_QWORD *)(a1 + 472) && *(_QWORD *)(a1 + 96) )
  {
    if ( a3 == 5 )
    {
      v74 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v23 + 72LL))(v23, &v116, 2LL);
      v28 = v74;
      if ( v74 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x125,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v74);
        goto LABEL_38;
      }
      v114[0] = v90.m128d_f64[0] - *(double *)&v116;
      v75 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, double *, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(
              *(_QWORD *)(a1 + 88),
              *(_QWORD *)(a1 + 488),
              v114,
              2LL);
      v28 = v75;
      if ( v75 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x129,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v75);
        goto LABEL_38;
      }
      v96 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(**(_QWORD **)(a1 + 96) + 24LL))(
        *(_QWORD *)(a1 + 96),
        *(_QWORD *)(a1 + 472),
        &v96,
        2LL);
      v76 = *(_QWORD *)(a1 + 104);
      if ( v76 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v76 + 24LL))(
          v76,
          *(_QWORD *)(a1 + 480),
          &v96,
          2LL);
      goto LABEL_34;
    }
    v45 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64))(*(_QWORD *)v44 + 32LL))(
            *(_QWORD *)(a1 + 88),
            v115,
            2LL);
    v28 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x138,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v45);
      goto LABEL_38;
    }
    v90 = _mm_sub_pd(v90, _mm_cvtps_pd((__m128)v115[0]));
    v46 = 0LL;
    v47 = 0LL;
    v94 = 0LL;
    v89 = 0LL;
    v28 = (*(__int64 (__fastcall **)(_QWORD, struct IUIAnimationStoryboard2 **))(**(_QWORD **)(a1 + 456) + 48LL))(
            *(_QWORD *)(a1 + 456),
            &v89);
    if ( v28 >= 0 )
    {
      v95 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 432) + 128LL))(
                         *(_QWORD *)(a1 + 432),
                         v117);
      v104 = 0LL;
      v48 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v49 = v48;
      v50 = 0LL;
      if ( v48 )
      {
        *(_QWORD *)v48 = &Windows::Foundation::Collections::IIterable<int>::`vftable';
        v48[3] = 1;
        *(_QWORD *)v48 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData>::`vftable';
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
        *(_QWORD *)v49 = &CDCompAbstractThumbnail::CStoryboardExtraData::`vftable';
        *((_OWORD *)v49 + 1) = *(_OWORD *)v95;
        v49[8] = a3;
        *((_BYTE *)v49 + 36) = 0;
        v50 = v49;
        v46 = v49;
        v104 = v49;
      }
      if ( v50 )
      {
        v28 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, _DWORD *, _QWORD))v89->lpVtbl->SetTag)(
                v89,
                v46,
                0LL);
        LODWORD(v46) = 0;
      }
      else
      {
        v28 = -2147024882;
        LODWORD(v46) = 0;
        v50 = 0LL;
      }
      if ( v50 )
      {
        v104 = 0LL;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v50 + 16LL))(v50);
      }
      if ( v28 >= 0 )
      {
        if ( v99 )
          v28 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64 *, _QWORD, _QWORD))v89->lpVtbl->SetStoryboardEventHandler)(
                  v89,
                  v99,
                  0LL,
                  0LL);
        if ( v28 >= 0 )
        {
          v47 = v89;
          if ( v89 )
          {
            ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v89->lpVtbl->AddRef)(v89);
            v47 = v89;
          }
          v94 = v47;
          v28 = 0;
        }
      }
    }
    v51 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v51->lpVtbl->Release)(v51);
    }
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13C,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v28);
LABEL_165:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v94);
      goto LABEL_38;
    }
    v52 = *(struct IUIAnimationVariable2 **)(a1 + 488);
    v105 = 0LL;
    v106 = 0LL;
    v53 = 0;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *, struct TA_TIMINGFUNCTION **))(**((_QWORD **)v7 + 57)
                                                                                               + 72LL))(
           *((_QWORD *)v7 + 57),
           a3,
           0LL,
           &v105,
           &v106) >= 0 )
    {
      v53 = *(_DWORD *)(v105 + 8);
      LODWORD(v46) = *(_DWORD *)(v105 + 12);
    }
    v54 = CDCompAbstractThumbnail::_AddTransition(v7, v53, (unsigned int)v46, v106, v47, v52, v90.m128d_f64, 2u, 0);
    v28 = v54;
    if ( v54 < 0 )
    {
      v77 = 317LL;
LABEL_164:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v77,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v54);
      goto LABEL_165;
    }
    if ( !a3 )
    {
      v56 = 0;
      goto LABEL_92;
    }
    if ( !*((_QWORD *)v7 + 64) )
    {
      v98 = *((_QWORD *)v7 + 2);
      v78 = v98;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v98);
      v99 = &v97;
      v97 = v78;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v97);
      v80 = *((_QWORD *)v7 + 14);
      if ( v80 )
      {
        *((_QWORD *)v7 + 14) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
      }
      v81 = *((_QWORD *)v7 + 64);
      if ( v81 )
      {
        *((_QWORD *)v7 + 64) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
      }
      v82 = CDCompAbstractThumbnail::_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5___(
              (_DWORD)v7,
              (int)v7 + 544,
              v79,
              (int)v7 + 512,
              (__int64)v7 + 112,
              (__int64)&v97);
      v57 = v82;
      if ( v82 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32C,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v82);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v98);
        v56 = 0;
        goto LABEL_91;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v98);
    }
    if ( *((_QWORD *)v7 + 62) )
    {
LABEL_90:
      v56 = 0;
      v57 = 0;
      goto LABEL_91;
    }
    v83 = *((_QWORD *)v7 + 9);
    v108 = v83;
    if ( v83 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 8LL))(v83);
    v99 = &v107;
    v107 = v83;
    if ( v83 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 8LL))(v83);
    v84 = *((_QWORD *)v7 + 15);
    if ( v84 )
    {
      *((_QWORD *)v7 + 15) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
    }
    v85 = *((_QWORD *)v7 + 62);
    if ( v85 )
    {
      *((_QWORD *)v7 + 62) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
    }
    v86 = CDCompAbstractThumbnail::_InitializeVariable__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___(
            (_DWORD)v7,
            (int)v7 + 560,
            v55,
            (int)v7 + 496,
            (__int64)v7 + 120,
            (__int64)&v107);
    v57 = v86;
    if ( v86 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v108);
      goto LABEL_90;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x337,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v86);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v108);
    v56 = 0;
LABEL_91:
    if ( v57 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x712,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v57);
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
    v112[0] = v20;
    v112[1] = v21;
    v58 = (struct IUIAnimationVariable2 *)*((_QWORD *)v7 + 62);
    v109 = 0LL;
    v110 = 0LL;
    v59 = 0;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *, struct TA_TIMINGFUNCTION **))(**((_QWORD **)v7 + 57)
                                                                                                + 72LL))(
           *((_QWORD *)v7 + 57),
           a3,
           1LL,
           &v109,
           &v110) >= 0 )
    {
      v59 = *(_DWORD *)(v109 + 8);
      v56 = *(_DWORD *)(v109 + 12);
    }
    v28 = CDCompAbstractThumbnail::_AddTransition(v7, v59, v56, v110, v47, v58, v112, 2u, 0);
    if ( v28 >= 0 )
    {
      v60 = (struct IUIAnimationVariable2 *)*((_QWORD *)v7 + 63);
      if ( v60 )
      {
        v87 = (double)(2 * *((_DWORD *)v7 + 14));
        v113[0] = (double)*((int *)v7 + 12) + v87 / v20;
        v113[1] = (double)*((int *)v7 + 13) + v87 / v21;
        v28 = CDCompAbstractThumbnail::_AddTransition(v7, a3, 1LL, v47, v60, v113, 2u);
      }
    }
    if ( v28 >= 0 )
    {
      v61.lpVtbl = v47->lpVtbl;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
      v54 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))v61.lpVtbl->Schedule)(
              v47,
              v62,
              0LL);
      v28 = v54;
      if ( v54 >= 0 )
      {
        v94 = 0LL;
        ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v47->lpVtbl->Release)(v47);
        goto LABEL_34;
      }
      v77 = 319LL;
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
  *(__m128d *)(a1 + 520) = v90;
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
  v33 = *(_QWORD *)(a1 + 24);
  if ( v32 )
  {
    *(_QWORD *)(a1 + 308) = v33;
    if ( *(_QWORD *)(a1 + 336) != v32 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
      v71 = *(_QWORD *)(a1 + 336);
      *(_QWORD *)(a1 + 336) = v32;
      if ( v71 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
    }
    if ( *(_QWORD *)(a1 + 360) )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)(a1 + 296));
    v63 = *(_QWORD *)(a1 + 472);
    v64 = *(_QWORD *)(a1 + 24);
    v65 = (_QWORD *)(a1 + 176);
    *(_QWORD *)((char *)v65 + 12) = v64;
    v66 = v65[5];
    if ( v66 != v63 )
    {
      if ( v63 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 8LL))(v63);
        v66 = v65[5];
      }
      v65[5] = v63;
      if ( v66 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
    }
    if ( v65[8] )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)v65);
  }
  else
  {
    v34 = (DCompThumbnailFrame *)(a1 + 296);
    *(_QWORD *)(a1 + 308) = v33;
    *(_QWORD *)(a1 + 320) = *(_QWORD *)(a1 + 536);
    *(_QWORD *)(a1 + 328) = *(_QWORD *)(a1 + 544);
    if ( *(_QWORD *)(a1 + 360) )
    {
      if ( *(_QWORD *)(a1 + 336) )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated(v34);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic(v34);
    }
    v35 = (DCompThumbnailFrame *)(a1 + 176);
    *(_QWORD *)(a1 + 188) = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 536);
    *(_QWORD *)(a1 + 208) = *(_QWORD *)(a1 + 544);
    if ( *(_QWORD *)(a1 + 240) )
    {
      if ( *(_QWORD *)(a1 + 216) )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated(v35);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic(v35);
    }
  }
  v28 = 0;
LABEL_38:
  v36 = v92;
  if ( v92 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v92 + 32LL))(v92, 0LL);
    v36 = v92;
  }
  if ( v93 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 32LL))(v93);
    v88 = v93;
    v36 = v92;
    if ( v93 )
    {
      v93 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
      v36 = v92;
    }
  }
  if ( v36 )
  {
    v92 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = v91;
  if ( v91 )
  {
    v91 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  return (unsigned int)v28;
}
