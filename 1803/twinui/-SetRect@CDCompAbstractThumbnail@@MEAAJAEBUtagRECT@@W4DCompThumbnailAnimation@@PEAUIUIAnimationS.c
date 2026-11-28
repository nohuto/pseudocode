/*
 * XREFs of ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004C110
 * Callers:
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x18004ED00 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003D9D0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 *     ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ @ 0x180049354 (-_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18004AA70 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x18004E520 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___::GetOffsets @ 0x18004FDD0 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad9_ea_18004FDD0.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_39cd558a6a5042de2b70ed7f126d150e___ @ 0x180094CF8 (CDCompAbstractThumbnail--_InitializeVariable__lambda_39cd558a6a5042de2b70ed7f126d150e___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_51f4203cb18c2c487b6ad93a9002c9ba___ @ 0x180094E3C (CDCompAbstractThumbnail--_InitializeVariable__lambda_51f4203cb18c2c487b6ad93a9002c9ba___.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800951D8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x180095288 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x180097184 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180177B3C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x18017A7B8 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetRect(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r15
  void (__fastcall *v7)(__int64); // rax
  __int64 v8; // rcx
  __int64 v9; // r14
  int v10; // eax
  int v11; // ecx
  int v12; // esi
  int v13; // edi
  int v14; // ebx
  unsigned int v15; // r12d
  float v16; // xmm7_4
  float v17; // xmm0_4
  bool (__fastcall *v18)(CDCompAbstractThumbnail *); // rax
  char v19; // al
  int v20; // ecx
  int v21; // eax
  float v22; // xmm6_4
  float v23; // xmm2_4
  int v24; // eax
  int v25; // r8d
  int v26; // eax
  __int64 v27; // kr00_8
  char v28; // si
  int v29; // eax
  __m128i v30; // xmm7
  bool (__fastcall *v31)(CDCompAbstractThumbnail *); // rax
  double v32; // xmm6_8
  double v33; // xmm7_8
  char v34; // al
  unsigned int v35; // ebx
  _QWORD *v36; // r12
  __int64 v37; // rdi
  __int64 v38; // rcx
  __int64 v39; // rcx
  int v40; // ebx
  _QWORD *v41; // rax
  __int64 v42; // rdx
  _QWORD *v43; // rsi
  _QWORD *v44; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v45; // rcx
  __int64 v46; // rcx
  _OWORD *v47; // rcx
  unsigned __int64 v48; // rax
  void *v49; // rax
  void *v50; // rcx
  void *v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rsi
  __int64 v57; // rcx
  __int64 v58; // rcx
  int v59; // ebx
  __int64 v60; // rdx
  _QWORD *v61; // rbx
  _QWORD *v62; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v63; // rcx
  _OWORD *v64; // rcx
  __int64 v65; // rcx
  unsigned __int64 v66; // rax
  void *v67; // rax
  void *v68; // rcx
  void *v69; // rbx
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rcx
  int v75; // eax
  int v76; // ebx
  __int64 v77; // rcx
  __int64 v78; // rdx
  int v79; // eax
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdi
  __int64 v84; // rcx
  __int64 v85; // rdi
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 (__fastcall *v88)(__int64, _QWORD *, __int64); // rax
  int Offsets; // eax
  __int64 v90; // rcx
  struct IUIAnimationStoryboard2 *v91; // rdi
  __int64 v92; // rax
  _DWORD *v93; // rsi
  _DWORD *v94; // rax
  _DWORD *v95; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v96; // rcx
  __int128 v97; // xmm0
  struct IUIAnimationStoryboard2 *v98; // rcx
  __int64 v99; // r9
  __int64 v100; // rdx
  __int64 v101; // rcx
  struct IUIAnimationVariable2 *v102; // r12
  int v103; // ebx
  int v104; // esi
  int v105; // eax
  int v106; // r8d
  __int64 v107; // rbx
  int v108; // r8d
  __int64 v109; // rcx
  __int64 v110; // rcx
  int v111; // eax
  int v112; // ebx
  __int64 v113; // rbx
  __int64 v114; // rcx
  __int64 v115; // rcx
  int v116; // eax
  __int64 v117; // rcx
  struct IUIAnimationVariable2 *v118; // r12
  int v119; // ebx
  int v120; // esi
  __int64 v121; // rcx
  double v122; // xmm3_8
  double v123; // xmm2_8
  CSwitchThumbnailDeviceManager *v124; // rcx
  void (*v125)(void); // rax
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rcx
  __int64 v129; // rcx
  double v130; // xmm0_8
  int v131; // eax
  int v132; // eax
  int v133; // eax
  int v134; // eax
  DCompThumbnailFrame *v135; // rcx
  DCompThumbnailFrame *v136; // rcx
  int v138; // [rsp+28h] [rbp-E0h]
  struct IUIAnimationStoryboard2 *v140; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v141; // [rsp+68h] [rbp-A0h] BYREF
  __m128d v142; // [rsp+70h] [rbp-98h] BYREF
  _OWORD *v143; // [rsp+80h] [rbp-88h]
  __int64 v144; // [rsp+88h] [rbp-80h] BYREF
  __int64 v145; // [rsp+90h] [rbp-78h]
  _QWORD *v146; // [rsp+98h] [rbp-70h]
  __int64 v147; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD *v148; // [rsp+A8h] [rbp-60h]
  __int64 v149; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v150; // [rsp+B8h] [rbp-50h] BYREF
  struct TA_TIMINGFUNCTION *v151; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v152; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v153; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v154; // [rsp+D8h] [rbp-30h] BYREF
  struct TA_TIMINGFUNCTION *v155; // [rsp+E0h] [rbp-28h] BYREF
  struct IUIAnimationStoryboard2 *v156; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v157; // [rsp+F0h] [rbp-18h]
  __int64 v158; // [rsp+F8h] [rbp-10h]
  __int64 v159; // [rsp+100h] [rbp-8h]
  __int64 v160; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v161[2]; // [rsp+110h] [rbp+8h] BYREF
  double v162[2]; // [rsp+120h] [rbp+18h] BYREF
  double v163[2]; // [rsp+130h] [rbp+28h] BYREF
  double v164[3]; // [rsp+140h] [rbp+38h] BYREF
  __int128 v165; // [rsp+158h] [rbp+50h] BYREF
  char v166[16]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v4 = a1 - 24;
  v159 = a4;
  if ( a1 != 24 )
  {
    v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL);
    v8 = a1 - 24;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::InternalAddRef(v8);
    else
      v7(v8);
  }
  v9 = *(_QWORD *)(v4 + 456);
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*(_QWORD *)(v4 + 456));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v9 + 24LL))(v9, &GUID_NULL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = a2[1];
  v11 = a2[2];
  v12 = *a2;
  v13 = v11 - *a2;
  v14 = a2[3];
  v15 = v14 - v10;
  LODWORD(v141) = v10;
  LODWORD(v140) = v11;
  v16 = (float)(v14 - v10);
  v142.m128d_f64[0] = (float)((float)((float)v13 * 0.5) + (float)v12);
  v17 = (float)v10;
  v18 = *(bool (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v4 + 48LL);
  v142.m128d_f64[1] = (float)((float)(v16 * 0.5) + v17);
  if ( v18 == CDCompAbstractThumbnail::v_MaintainAspectRatio )
    v19 = *(_BYTE *)(v4 + 440);
  else
    v19 = v18((CDCompAbstractThumbnail *)v4);
  if ( !v19 )
  {
LABEL_15:
    v25 = v141;
    goto LABEL_16;
  }
  v20 = *(_DWORD *)(a1 + 24);
  v21 = *(_DWORD *)(a1 + 28);
  v22 = (float)v13 / v16;
  v23 = (float)v20 / (float)v21;
  if ( (float)(v22 - v23) <= 0.1 )
  {
    if ( (float)(v23 - v22) > 0.1 )
    {
      v26 = MulDiv(v20, v15, v21);
      v25 = v141;
      v27 = v12 - (int)v140 + v26;
      v28 = 0;
      v142.m128d_f64[0] = v142.m128d_f64[0] + (double)(((int)v27 - HIDWORD(v27)) >> 1);
      goto LABEL_17;
    }
    goto LABEL_15;
  }
  v24 = MulDiv(v21, v13, v20);
  v25 = v141;
  v142.m128d_f64[1] = v142.m128d_f64[1] + (double)(((int)v141 - v14 + v24) / 2);
LABEL_16:
  v28 = 1;
LABEL_17:
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    v29 = 2 * *(_DWORD *)(a1 + 32);
    v13 -= v29;
    v30 = _mm_cvtsi32_si128(v14 - v29 - v25);
  }
  else
  {
    v30 = _mm_cvtsi32_si128(v15);
  }
  v31 = *(bool (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v4 + 48LL);
  v32 = (double)v13 / (double)*(int *)(a1 + 24);
  v33 = _mm_cvtepi32_pd(v30).m128d_f64[0] / (double)*(int *)(a1 + 28);
  if ( v31 == CDCompAbstractThumbnail::v_MaintainAspectRatio )
    v34 = *(_BYTE *)(v4 + 440);
  else
    v34 = v31((CDCompAbstractThumbnail *)v4);
  if ( v34 )
  {
    if ( v28 )
      v33 = v32;
    else
      v32 = v33;
  }
  v35 = a3;
  v36 = 0LL;
  if ( a3 )
  {
    if ( !*(_QWORD *)(v4 + 512) )
    {
      v37 = *(_QWORD *)(v4 + 16);
      v147 = v37;
      if ( v37 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
      v157 = v37;
      if ( v37 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
      v38 = *(_QWORD *)(v4 + 112);
      if ( v38 )
      {
        *(_QWORD *)(v4 + 112) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
      }
      v39 = *(_QWORD *)(v4 + 512);
      if ( v39 )
      {
        *(_QWORD *)(v4 + 512) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      *(_QWORD *)(v4 + 112) = 0LL;
      v40 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(v4 + 480) + 24LL))(
              *(_QWORD *)(v4 + 480),
              v4 + 544,
              2LL,
              v4 + 512);
      if ( v40 >= 0 )
      {
        v143 = *(_OWORD **)(v4 + 472);
        v145 = *(_QWORD *)(v4 + 456);
        v146 = 0LL;
        v41 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v43 = 0LL;
        v44 = v41;
        if ( v41 )
        {
          Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)v41);
          Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)(v44 + 1));
          v45 = Microsoft::WRL::Details::ModuleBase::module_;
          v44[1] = &IComponentUIHostedActivationManager::`vftable';
          *v44 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
          v44[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>'};
          *((_DWORD *)v44 + 5) = 1;
          if ( v45 )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v45 + 8LL))(v45);
          *v44 = &off_1803FF680;
          v44[1] = off_1803FCE18;
          v44[3] = 0LL;
          *((_DWORD *)v44 + 8) = 2;
          v44[5] = v37;
          if ( v37 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
          v46 = v145;
          v44[6] = v145;
          if ( v46 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 8LL))(v46);
          v47 = v143;
          v44[7] = v143;
          if ( v47 )
            (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v47 + 8LL))(v47);
          v43 = v44;
          v146 = v44;
          v36 = v44;
          v44 = 0LL;
        }
        if ( v44 )
          operator delete(v44);
        v40 = -2147024882;
        if ( v43 )
        {
          v48 = 4LL * *((int *)v43 + 8);
          if ( !is_mul_ok(*((int *)v43 + 8), 4uLL) )
            v48 = -1LL;
          v49 = operator new[](v48, (const struct std::nothrow_t *)&std::nothrow);
          v50 = (void *)v43[3];
          v51 = v49;
          v43[3] = 0LL;
          operator delete(v50);
          v43[3] = v51;
          if ( v51 )
          {
            v40 = 0;
            v42 = 0LL;
            if ( *((int *)v43 + 8) > 0 )
            {
              v52 = 0LL;
              do
              {
                v52 += 4LL;
                v42 = (unsigned int)(v42 + 1);
                *(_DWORD *)(v52 + v43[3] - 4) = 0;
              }
              while ( (int)v42 < *((_DWORD *)v43 + 8) );
            }
          }
          else
          {
            v40 = -2147024882;
          }
          if ( v40 >= 0 )
          {
            v40 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(**(_QWORD **)(v4 + 512) + 224LL))(
                    *(_QWORD *)(v4 + 512),
                    v36,
                    0LL);
            if ( v40 >= 0 )
            {
              v40 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v36 + 24LL))(v36, *(_QWORD *)(v4 + 512));
              if ( v40 >= 0 )
                v40 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64))*v36)(
                        v36,
                        &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                        v4 + 112);
            }
          }
        }
        if ( v36 )
        {
          v53 = *v36;
          v146 = 0LL;
          (*(void (__fastcall **)(_QWORD *, __int64))(v53 + 16))(v36, v42);
        }
        v36 = 0LL;
      }
      if ( v37 )
      {
        v54 = *(_QWORD *)v37;
        v157 = 0LL;
        (*(void (__fastcall **)(__int64))(v54 + 16))(v37);
      }
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          795LL,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v40);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v147);
LABEL_114:
        v35 = a3;
        goto LABEL_115;
      }
      if ( v37 )
      {
        v55 = *(_QWORD *)v37;
        v147 = 0LL;
        (*(void (__fastcall **)(__int64))(v55 + 16))(v37);
      }
    }
    if ( !*(_QWORD *)(v4 + 496) )
    {
      v56 = *(_QWORD *)(v4 + 72);
      v149 = v56;
      if ( v56 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 8LL))(v56);
      v158 = v56;
      if ( v56 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 8LL))(v56);
      v57 = *(_QWORD *)(v4 + 120);
      if ( v57 )
      {
        *(_QWORD *)(v4 + 120) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
      }
      v58 = *(_QWORD *)(v4 + 496);
      if ( v58 )
      {
        *(_QWORD *)(v4 + 496) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
      }
      *(_QWORD *)(v4 + 120) = 0LL;
      v59 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(v4 + 480) + 24LL))(
              *(_QWORD *)(v4 + 480),
              v4 + 560,
              2LL,
              v4 + 496);
      if ( v59 >= 0 )
      {
        v145 = *(_QWORD *)(v4 + 472);
        v143 = *(_OWORD **)(v4 + 456);
        v148 = 0LL;
        v61 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v62 = 0LL;
        if ( v61 )
        {
          Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)v61);
          Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)(v61 + 1));
          v63 = Microsoft::WRL::Details::ModuleBase::module_;
          v61[1] = &IComponentUIHostedActivationManager::`vftable';
          *v61 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
          v61[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>'};
          *((_DWORD *)v61 + 5) = 1;
          if ( v63 )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v63 + 8LL))(v63);
          *v61 = &off_1803FF6A8;
          v61[1] = off_1803FF6D0;
          v61[3] = 0LL;
          *((_DWORD *)v61 + 8) = 2;
          v61[5] = v56;
          if ( v56 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 8LL))(v56);
          v64 = v143;
          v61[6] = v143;
          if ( v64 )
            (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v64 + 8LL))(v64);
          v65 = v145;
          v61[7] = v145;
          if ( v65 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 8LL))(v65);
          v148 = v61;
          v62 = v61;
          v36 = v61;
        }
        v59 = -2147024882;
        if ( v62 )
        {
          v66 = 4LL * *((int *)v62 + 8);
          if ( !is_mul_ok(*((int *)v62 + 8), 4uLL) )
            v66 = -1LL;
          v67 = operator new[](v66, (const struct std::nothrow_t *)&std::nothrow);
          v68 = (void *)v62[3];
          v69 = v67;
          v62[3] = 0LL;
          operator delete(v68);
          v62[3] = v69;
          if ( v69 )
          {
            v59 = 0;
            v60 = 0LL;
            if ( *((int *)v62 + 8) > 0 )
            {
              v70 = 0LL;
              do
              {
                v70 += 4LL;
                v60 = (unsigned int)(v60 + 1);
                *(_DWORD *)(v70 + v62[3] - 4) = 0;
              }
              while ( (int)v60 < *((_DWORD *)v62 + 8) );
            }
          }
          else
          {
            v59 = -2147024882;
          }
          if ( v59 >= 0 )
          {
            v59 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(**(_QWORD **)(v4 + 496) + 224LL))(
                    *(_QWORD *)(v4 + 496),
                    v36,
                    0LL);
            if ( v59 >= 0 )
            {
              v59 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v36 + 24LL))(v36, *(_QWORD *)(v4 + 496));
              if ( v59 >= 0 )
                v59 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64))*v36)(
                        v36,
                        &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                        v4 + 120);
            }
          }
        }
        if ( v36 )
        {
          v71 = *v36;
          v148 = 0LL;
          (*(void (__fastcall **)(_QWORD *, __int64))(v71 + 16))(v36, v60);
        }
        v36 = 0LL;
      }
      if ( v56 )
      {
        v72 = *(_QWORD *)v56;
        v158 = 0LL;
        (*(void (__fastcall **)(__int64))(v72 + 16))(v56);
      }
      if ( v59 >= 0 )
      {
        if ( v56 )
        {
          v73 = *(_QWORD *)v56;
          v149 = 0LL;
          (*(void (__fastcall **)(__int64))(v73 + 16))(v56);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          806LL,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v59);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v149);
      }
    }
    goto LABEL_114;
  }
LABEL_115:
  v74 = *(_QWORD *)(v4 + 512);
  if ( !v74 )
    goto LABEL_208;
  if ( !*(_QWORD *)(v4 + 112) || !*(_QWORD *)(v4 + 496) || !*(_QWORD *)(v4 + 120) )
  {
    *(_QWORD *)(v4 + 512) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
LABEL_208:
    v127 = *(_QWORD *)(v4 + 112);
    if ( v127 )
    {
      *(_QWORD *)(v4 + 112) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v127 + 16LL))(v127);
    }
    v128 = *(_QWORD *)(v4 + 496);
    if ( v128 )
    {
      *(_QWORD *)(v4 + 496) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v128 + 16LL))(v128);
    }
    v129 = *(_QWORD *)(v4 + 120);
    if ( v129 )
    {
      *(_QWORD *)(v4 + 120) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v129 + 16LL))(v129);
    }
    v130 = v142.m128d_f64[1];
    *(double *)(a1 + 520) = v142.m128d_f64[0];
    *(double *)(a1 + 528) = v130;
    *(double *)(a1 + 536) = v32;
    *(double *)(a1 + 544) = v33;
    v131 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 32LL))(*(_QWORD *)(a1 - 8));
    v76 = v131;
    if ( v131 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        266LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v131);
      goto LABEL_231;
    }
    v132 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 48LL))(*(_QWORD *)(a1 - 8));
    v76 = v132;
    if ( v132 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        267LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v132);
      goto LABEL_231;
    }
    v133 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
    v76 = v133;
    if ( v133 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        268LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v133);
      goto LABEL_231;
    }
    v134 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48));
    v76 = v134;
    if ( v134 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        269LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v134);
      goto LABEL_231;
    }
    goto LABEL_126;
  }
  if ( v35 == 5 )
  {
    v75 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 488) + 72LL))(
            *(_QWORD *)(a1 + 488),
            &v165,
            2LL);
    v76 = v75;
    if ( v75 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        283LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v75);
      goto LABEL_231;
    }
    v77 = *(_QWORD *)(a1 + 88);
    v78 = *(_QWORD *)(a1 + 488);
    v164[0] = v142.m128d_f64[0] - *(double *)&v165;
    v79 = (*(__int64 (__fastcall **)(__int64, __int64, double *, __int64))(*(_QWORD *)v77 + 24LL))(v77, v78, v164, 2LL);
    v76 = v79;
    if ( v79 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        287LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v79);
      goto LABEL_231;
    }
    v80 = *(_QWORD *)(a1 + 96);
    v81 = *(_QWORD *)(a1 + 472);
    v141 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64 *, __int64))(*(_QWORD *)v80 + 24LL))(v80, v81, &v141, 2LL);
    v82 = *(_QWORD *)(a1 + 104);
    if ( v82 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v82 + 24LL))(
        v82,
        *(_QWORD *)(a1 + 480),
        &v141,
        2LL);
    goto LABEL_126;
  }
  v87 = *(_QWORD *)(a1 + 88);
  v88 = *(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v87 + 32LL);
  if ( (char *)v88 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___::GetOffsets )
    Offsets = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___::GetOffsets(
                v87,
                v161,
                2LL);
  else
    Offsets = v88(v87, v161, 2LL);
  v76 = Offsets;
  if ( Offsets < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      302LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)Offsets);
    goto LABEL_231;
  }
  v90 = *(_QWORD *)(v4 + 480);
  v91 = 0LL;
  v140 = 0LL;
  v156 = 0LL;
  v142 = _mm_sub_pd(v142, _mm_cvtps_pd((__m128)v161[0]));
  v76 = (*(__int64 (__fastcall **)(__int64, struct IUIAnimationStoryboard2 **))(*(_QWORD *)v90 + 48LL))(v90, &v140);
  if ( v76 < 0 )
    goto LABEL_160;
  v92 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v4 + 456) + 112LL))(*(_QWORD *)(v4 + 456), v166);
  v164[2] = 0.0;
  v143 = (_OWORD *)v92;
  v93 = 0LL;
  v94 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v95 = v94;
  if ( v94 )
  {
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)v94);
    v96 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v95 = &ICachedFileUpdaterInternal::`vftable';
    *(_QWORD *)v95 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData>::`vftable';
    v95[3] = 1;
    if ( v96 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v96 + 8LL))(v96);
    v36 = v95;
    *(_QWORD *)v95 = &CDCompAbstractThumbnail::CStoryboardExtraData::`vftable';
    v93 = v95;
    v97 = *v143;
    v95[8] = a3;
    *((_OWORD *)v95 + 1) = v97;
    *((_BYTE *)v95 + 36) = 0;
    v95 = 0LL;
  }
  if ( v95 )
    operator delete(v95);
  v76 = -2147024882;
  if ( v36 )
  {
    v76 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, _DWORD *, _QWORD))v140->lpVtbl->SetTag)(
            v140,
            v93,
            0LL);
    (*(void (__fastcall **)(_QWORD *))(*v36 + 16LL))(v36);
  }
  if ( v76 < 0 )
    goto LABEL_160;
  if ( v159 )
    v76 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD, _QWORD))v140->lpVtbl->SetStoryboardEventHandler)(
            v140,
            v159,
            0LL,
            0LL);
  if ( v76 < 0 )
  {
LABEL_160:
    v98 = v140;
  }
  else
  {
    v98 = v140;
    if ( v140 )
    {
      ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v140->lpVtbl->AddRef)(v140);
      v98 = v140;
    }
    v156 = v98;
    v76 = 0;
    v91 = v98;
  }
  if ( v98 )
  {
    v140 = 0LL;
    ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v98->lpVtbl->Release)(v98);
  }
  if ( v76 < 0 )
  {
    v99 = (unsigned int)v76;
    v100 = 306LL;
LABEL_205:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v100,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)v99);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v156);
    goto LABEL_231;
  }
  v101 = *(_QWORD *)(v4 + 456);
  v102 = *(struct IUIAnimationVariable2 **)(a1 + 488);
  v103 = 0;
  v150 = 0LL;
  v104 = 0;
  v151 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *, struct TA_TIMINGFUNCTION **))(*(_QWORD *)v101 + 72LL))(
         v101,
         a3,
         0LL,
         &v150,
         &v151) >= 0 )
  {
    v103 = *(_DWORD *)(v150 + 8);
    v104 = *(_DWORD *)(v150 + 12);
  }
  v105 = CDCompAbstractThumbnail::_AddTransition(
           (CDCompAbstractThumbnail *)v4,
           v103,
           v104,
           v151,
           v91,
           v102,
           v142.m128d_f64,
           2u,
           0);
  v76 = v105;
  if ( v105 < 0 )
  {
    v100 = 307LL;
LABEL_204:
    v99 = (unsigned int)v105;
    goto LABEL_205;
  }
  if ( !a3 )
    goto LABEL_192;
  if ( !*(_QWORD *)(v4 + 512) )
  {
    v144 = *(_QWORD *)(v4 + 16);
    v107 = v144;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v144);
    v152 = v107;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v152);
    v109 = *(_QWORD *)(v4 + 112);
    if ( v109 )
    {
      *(_QWORD *)(v4 + 112) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v109 + 16LL))(v109);
    }
    v110 = *(_QWORD *)(v4 + 512);
    if ( v110 )
    {
      *(_QWORD *)(v4 + 512) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v110 + 16LL))(v110);
    }
    v111 = CDCompAbstractThumbnail::_InitializeVariable__lambda_51f4203cb18c2c487b6ad93a9002c9ba___(
             v4,
             (int)v4 + 544,
             v108,
             (int)v4 + 512,
             v4 + 112,
             (__int64)&v152);
    v112 = v111;
    if ( v111 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        795LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v111);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v144);
      goto LABEL_189;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v144);
  }
  if ( !*(_QWORD *)(v4 + 496) )
  {
    v113 = *(_QWORD *)(v4 + 72);
    v153 = v113;
    if ( v113 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v113 + 8LL))(v113);
    v160 = v113;
    if ( v113 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v113 + 8LL))(v113);
    v114 = *(_QWORD *)(v4 + 120);
    if ( v114 )
    {
      *(_QWORD *)(v4 + 120) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v114 + 16LL))(v114);
    }
    v115 = *(_QWORD *)(v4 + 496);
    if ( v115 )
    {
      *(_QWORD *)(v4 + 496) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v115 + 16LL))(v115);
    }
    v116 = CDCompAbstractThumbnail::_InitializeVariable__lambda_39cd558a6a5042de2b70ed7f126d150e___(
             v4,
             (int)v4 + 560,
             v106,
             (int)v4 + 496,
             v4 + 120,
             (__int64)&v160);
    v112 = v116;
    if ( v116 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        806LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v116);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v153);
LABEL_189:
      if ( v112 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x701,
          (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v112,
          v138);
        CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)v4);
        v76 = -2147024882;
        v100 = 308LL;
        v99 = 2147942414LL;
        goto LABEL_205;
      }
      goto LABEL_192;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v153);
  }
LABEL_192:
  v117 = *(_QWORD *)(v4 + 456);
  v118 = *(struct IUIAnimationVariable2 **)(v4 + 496);
  v162[0] = v32;
  v154 = 0LL;
  v119 = 0;
  v155 = 0LL;
  v120 = 0;
  v162[1] = v33;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64 *, struct TA_TIMINGFUNCTION **))(*(_QWORD *)v117 + 72LL))(
         v117,
         a3,
         1LL,
         &v154,
         &v155) >= 0 )
  {
    v119 = *(_DWORD *)(v154 + 8);
    v120 = *(_DWORD *)(v154 + 12);
  }
  v76 = CDCompAbstractThumbnail::_AddTransition((CDCompAbstractThumbnail *)v4, v119, v120, v155, v91, v118, v162, 2u, 0);
  if ( v76 >= 0 )
  {
    v121 = *(_QWORD *)(v4 + 504);
    if ( v121 )
    {
      v122 = (double)(2 * *(_DWORD *)(v4 + 56));
      v123 = (double)*(int *)(v4 + 52) + v122 / v33;
      v163[0] = (double)*(int *)(v4 + 48) + v122 / v32;
      v163[1] = v123;
      v76 = CDCompAbstractThumbnail::_AddTransition(v4, a3, 1LL, v91, v121, v163, 2);
    }
  }
  if ( v76 < 0 )
  {
    v99 = (unsigned int)v76;
    v100 = 308LL;
    goto LABEL_205;
  }
  v124 = *(CSwitchThumbnailDeviceManager **)(a1 + 432);
  v125 = *(void (**)(void))(*(_QWORD *)v124 + 64LL);
  if ( (char *)v125 == (char *)CSwitchThumbnailDeviceManager::GetAnimationTime )
    CSwitchThumbnailDeviceManager::GetAnimationTime(v124);
  else
    v125();
  v105 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))v91->lpVtbl->Schedule)(
           v91,
           v126,
           0LL);
  v76 = v105;
  if ( v105 < 0 )
  {
    v100 = 309LL;
    goto LABEL_204;
  }
  ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v91->lpVtbl->Release)(v91);
LABEL_126:
  v83 = *(_QWORD *)(v4 + 496);
  *(_QWORD *)(v4 + 332) = *(_QWORD *)(v4 + 48);
  if ( v83 )
  {
    if ( *(_QWORD *)(v4 + 360) != v83 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 8LL))(v83);
      v84 = *(_QWORD *)(v4 + 360);
      *(_QWORD *)(v4 + 360) = v83;
      if ( v84 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
    }
    if ( *(_QWORD *)(v4 + 384) )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)(v4 + 320));
    v85 = *(_QWORD *)(v4 + 496);
    *(_QWORD *)(v4 + 212) = *(_QWORD *)(v4 + 48);
    v86 = *(_QWORD *)(v4 + 240);
    if ( v86 != v85 )
    {
      if ( v85 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 8LL))(v85);
        v86 = *(_QWORD *)(v4 + 240);
      }
      *(_QWORD *)(v4 + 240) = v85;
      if ( v86 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
    }
    if ( *(_QWORD *)(v4 + 264) )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)(v4 + 200));
  }
  else
  {
    *(_QWORD *)(v4 + 344) = *(_QWORD *)(v4 + 560);
    *(_QWORD *)(v4 + 352) = *(_QWORD *)(v4 + 568);
    if ( *(_QWORD *)(v4 + 384) )
    {
      v135 = (DCompThumbnailFrame *)(v4 + 320);
      if ( *(_QWORD *)(v4 + 360) )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated(v135);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic(v135);
    }
    v136 = (DCompThumbnailFrame *)(v4 + 200);
    *(_QWORD *)(v4 + 212) = *(_QWORD *)(v4 + 48);
    *(_QWORD *)(v4 + 224) = *(_QWORD *)(v4 + 560);
    *(_QWORD *)(v4 + 232) = *(_QWORD *)(v4 + 568);
    if ( *(_QWORD *)(v4 + 264) )
    {
      if ( *(_QWORD *)(v4 + 240) )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated(v136);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic(v136);
    }
  }
  v76 = 0;
LABEL_231:
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v76;
}
