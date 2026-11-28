/*
 * XREFs of ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180095E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x180093F4C (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ @ 0x180095720 (-_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800968A8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5___ @ 0x1800978F8 (CDCompAbstractThumbnail--_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___ @ 0x180097B6C (CDCompAbstractThumbnail--_InitializeVariable__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801F0010 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F07E0 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F07F8 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=20
__int64 __fastcall CDCompAbstractThumbnail::SetRect(
        CDCompAbstractThumbnail *this,
        const tagRECT *rc,
        unsigned int animation,
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *pHandler)
{
  CDCompAbstractThumbnail *v7; // r15
  ISwitchThumbnailDeviceManager *ptr; // rbx
  int left; // eax
  int top; // r13d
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
  IUIAnimationVariable2 **v22; // r8
  IUIAnimationTransitionLibrary2 *v23; // rcx
  IDCompositionRotateTransform3D *v24; // rcx
  IDCompositionDesktopDevice *v25; // rcx
  IDCompositionMatrixTransform3D *v26; // rcx
  HRESULT v27; // eax
  int v28; // ebx
  HRESULT v29; // eax
  HRESULT v30; // eax
  HRESULT v31; // eax
  IDCompositionDesktopDevice *v32; // rbx
  IDCompositionScaleTransform *v33; // rax
  Microsoft::WRL::ComPtr<IDCompositionVisual> *p_m_left; // rcx
  DCompThumbnailFrame *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v39; // kr08_8
  IImmersiveWindowManager *v40; // rbx
  IUIAnimationVariableOffset *v41; // rcx
  IUIAnimationVariable2 *v42; // rcx
  HRESULT v43; // eax
  IDCompositionRotateTransform3D *v44; // r9
  HRESULT v45; // eax
  _DWORD *v46; // rsi
  ICallingProcessInfo *v47; // rdi
  _DWORD *v48; // rax
  _DWORD *v49; // rbx
  _DWORD *v50; // r13
  __int64 v51; // rcx
  IUIAnimationVariable2 *v52; // r13
  unsigned int v53; // ebx
  HRESULT v54; // eax
  IUIAnimationVariable2 **v55; // r8
  unsigned int v56; // esi
  HRESULT v57; // ebx
  IUIAnimationVariable2 *v58; // r13
  unsigned int v59; // ebx
  IUIAnimationVariable2 *v60; // rcx
  ICallingProcessInfo v61; // rbx
  const _GUID *v62; // rdx
  IDCompositionDesktopDevice *v63; // rbx
  Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >_vtbl *v64; // rax
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spFrameVisual; // r14
  IDCompositionVisual2 *v66; // rcx
  ICallingProcessInfo *v67; // rbx
  IUIAnimationVariableOffset *v68; // rcx
  IUIAnimationVariable2 *v69; // rcx
  HRESULT v70; // eax
  __int64 v71; // rcx
  __int64 v72; // kr00_8
  int v73; // eax
  HRESULT v74; // eax
  HRESULT v75; // eax
  IDCompositionScaleTransform *v76; // rcx
  unsigned int v77; // edx
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v78; // rbx
  IUIAnimationVariable2 **v79; // r8
  IUIAnimationVariableOffset *v80; // rcx
  IUIAnimationVariable2 *v81; // rcx
  HRESULT v82; // eax
  IImmersiveWindowManager *v83; // rbx
  IUIAnimationVariableOffset *v84; // rcx
  IUIAnimationVariable2 *v85; // rcx
  HRESULT v86; // eax
  double v87; // xmm3_8
  IUIAnimationStoryboard2 *v88; // rdx
  IUIAnimationVariable2 *pVariable; // [rsp+30h] [rbp-D8h]
  IUIAnimationVariable2 *pVariablea; // [rsp+30h] [rbp-D8h]
  _BYTE rgCenterPos[40]; // [rsp+58h] [rbp-B0h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+80h] [rbp-88h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v93; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *rgZeros; // [rsp+90h] [rbp-78h]
  __int64 v95; // [rsp+98h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v96; // [rsp+A0h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v97; // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v98; // [rsp+B0h] [rbp-58h]
  ICallingProcessInfo *v99; // [rsp+B8h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v100; // [rsp+C0h] [rbp-48h] BYREF
  IImmersiveWindowManager *v101; // [rsp+C8h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v102; // [rsp+D0h] [rbp-38h] BYREF
  _DWORD *v103; // [rsp+D8h] [rbp-30h]
  __int64 v104; // [rsp+E0h] [rbp-28h] BYREF
  TA_TIMINGFUNCTION *pPVLTimingFunction; // [rsp+E8h] [rbp-20h] BYREF
  IImmersiveWindowManager *v106; // [rsp+F0h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v107; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v108; // [rsp+100h] [rbp-8h] BYREF
  TA_TIMINGFUNCTION *v109; // [rsp+108h] [rbp+0h] BYREF
  ISwitchThumbnailDeviceManager *v110; // [rsp+110h] [rbp+8h]
  long double pValues[2]; // [rsp+118h] [rbp+10h] BYREF
  double v112; // [rsp+128h] [rbp+20h] BYREF
  double rgOffsets; // [rsp+130h] [rbp+28h]
  double v114[2]; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 v115; // [rsp+148h] [rbp+40h] BYREF
  long double rgFinalCenterPosCurrent[3]; // [rsp+158h] [rbp+50h] BYREF
  char v117[16]; // [rsp+170h] [rbp+68h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  rgFinalCenterPosCurrent[0] = NAN;
  v98 = pHandler;
  v7 = (CDCompAbstractThumbnail *)((char *)this - 24);
  *(_QWORD *)&rgCenterPos[24] = (char *)this - 24;
  if ( this != (CDCompAbstractThumbnail *)24 )
    v7->AddRef((CDCompAbstractThumbnail *)((char *)this - 24));
  ptr = v7->_spDeviceManager.ptr_;
  v110 = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  rgZeros = &rgCenterPos[32];
  *(_QWORD *)&rgCenterPos[32] = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  spStoryboard.ptr_ = 0LL;
  if ( *(_QWORD *)&rgCenterPos[32] )
    (*(void (__fastcall **)(_QWORD, GUID *))(**(_QWORD **)&rgCenterPos[32] + 24LL))(
      *(_QWORD *)&rgCenterPos[32],
      &GUID_NULL);
  if ( spStoryboard.ptr_ )
    ((void (__fastcall *)(IUIAnimationStoryboard2 *))spStoryboard.ptr_->AddTransition)(spStoryboard.ptr_);
  if ( ptr )
  {
    v110 = 0LL;
    ptr->Release(ptr);
  }
  left = rc->left;
  top = rc->top;
  *(_DWORD *)rgCenterPos = rc->bottom;
  v11 = rc->right - left;
  *(double *)&rgCenterPos[8] = (float)((float)((float)v11 * 0.5) + (float)left);
  v12 = *(_DWORD *)rgCenterPos - top;
  v13 = (float)(*(_DWORD *)rgCenterPos - top);
  *(double *)&rgCenterPos[16] = (float)((float)(v13 * 0.5) + (float)top);
  v14 = 1;
  if ( v7->v_MaintainAspectRatio(v7) )
  {
    v15 = (float)v11 / v13;
    v16 = (int)this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable;
    v17 = HIDWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable);
    v18 = (float)v16 / (float)v17;
    if ( (float)(v15 - v18) > 0.1 )
    {
      v39 = (int)(MulDiv(v17, v11, v16) - v12);
      *(double *)&rgCenterPos[16] = *(double *)&rgCenterPos[16] + (double)(((int)v39 - HIDWORD(v39)) >> 1);
    }
    else if ( (float)(v18 - v15) > 0.1 )
    {
      v72 = MulDiv(v16, v12, v17) - v11;
      *(double *)&rgCenterPos[8] = *(double *)&rgCenterPos[8] + (double)(((int)v72 - HIDWORD(v72)) >> 1);
      v14 = 0;
    }
  }
  if ( *(_DWORD *)&this->gap28 == 1 )
  {
    v73 = 2
        * LODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>::IDCompThumbnailChild::IUnknown::__vftable);
    v11 -= v73;
    v19 = _mm_cvtsi32_si128(*(_DWORD *)rgCenterPos - v73 - top);
  }
  else
  {
    v19 = _mm_cvtsi32_si128(v12);
  }
  v20 = (double)v11
      / (double)SLODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable);
  v21 = _mm_cvtepi32_pd(v19).m128d_f64[0]
      / (double)SHIDWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable);
  if ( v7->v_MaintainAspectRatio(v7) )
  {
    if ( v14 )
      v21 = v20;
    else
      v20 = v21;
  }
  if ( animation )
  {
    if ( !v7->_spCenterPosAnimationVariable.ptr_ )
    {
      v67 = (ICallingProcessInfo *)v7->_spVisual.ptr_;
      v100.ptr_ = v67;
      if ( v67 )
        v67->AddRef(v67);
      rgZeros = &v99;
      v99 = v67;
      if ( v67 )
        v67->AddRef(v67);
      v68 = v7->_spSecondaryOffset.ptr_;
      if ( v68 )
      {
        v7->_spSecondaryOffset.ptr_ = 0LL;
        v68->Release(v68);
      }
      v69 = v7->_spCenterPosAnimationVariable.ptr_;
      if ( v69 )
      {
        v7->_spCenterPosAnimationVariable.ptr_ = 0LL;
        v69->Release(v69);
      }
      pVariable = (IUIAnimationVariable2 *)&v99;
      v70 = CDCompAbstractThumbnail::_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5___(
              (long double *)v7,
              (_DWORD)v7 + 544,
              v22,
              (IUIAnimationVariableOffset **)&v7->_spCenterPosAnimationVariable,
              (CDCompAbstractThumbnail::_InitPositionAnimationVariables::__l7::<lambda_efee72acaf0dba6150c858cd203af4d5>)&v7->_spSecondaryOffset);
      if ( v70 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x32Cu,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          v70);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v100);
        goto LABEL_23;
      }
      if ( v67 )
      {
        v100.ptr_ = 0LL;
        v67->Release(v67);
      }
    }
    if ( !v7->_spScaleAnimationVariable.ptr_ )
    {
      v40 = (IImmersiveWindowManager *)v7->_spScaleTransform.ptr_;
      v102.ptr_ = v40;
      if ( v40 )
        v40->AddRef(v40);
      rgZeros = &v101;
      v101 = v40;
      if ( v40 )
        v40->AddRef(v40);
      v41 = v7->_spSecondaryScaleOffset.ptr_;
      if ( v41 )
      {
        v7->_spSecondaryScaleOffset.ptr_ = 0LL;
        v41->Release(v41);
      }
      v42 = v7->_spScaleAnimationVariable.ptr_;
      if ( v42 )
      {
        v7->_spScaleAnimationVariable.ptr_ = 0LL;
        v42->Release(v42);
      }
      pVariable = (IUIAnimationVariable2 *)&v101;
      v43 = CDCompAbstractThumbnail::_InitializeVariable__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___(
              (long double *)v7,
              (_DWORD)v7 + 560,
              v22,
              (IUIAnimationVariableOffset **)&v7->_spScaleAnimationVariable,
              (CDCompAbstractThumbnail::_InitPositionAnimationVariables::__l17::<lambda_97a9b8fb81117b9ae52b4f5522c9dec0>)&v7->_spSecondaryScaleOffset);
      if ( v43 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x337u,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          v43);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v102);
      }
      else if ( v40 )
      {
        v102.ptr_ = 0LL;
        v40->Release(v40);
      }
    }
  }
LABEL_23:
  v23 = this->_spTransitionLibrary.ptr_;
  if ( !v23 )
    goto LABEL_24;
  v44 = this->_spTiltTransform.ptr_;
  if ( v44 && this->_spDevice.ptr_ && this->_spProjectionTransform.ptr_ )
  {
    if ( animation == 5 )
    {
      v74 = ((__int64 (__fastcall *)(IUIAnimationTransitionLibrary2 *, long double *, __int64))v23->CreateLinearVectorTransition)(
              v23,
              &rgFinalCenterPosCurrent[1],
              2LL);
      v28 = v74;
      if ( v74 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x125u,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          v74);
        goto LABEL_38;
      }
      v114[0] = *(double *)&rgCenterPos[8] - rgFinalCenterPosCurrent[1];
      v75 = ((__int64 (__fastcall *)(IDCompositionRotateTransform3D *, IUIAnimationTransitionLibrary2 *, double *, __int64))this->_spTiltTransform.ptr_->SetAngle)(
              this->_spTiltTransform.ptr_,
              this->_spTransitionLibrary.ptr_,
              v114,
              2LL);
      v28 = v75;
      if ( v75 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x129u,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          v75);
        goto LABEL_38;
      }
      v95 = 0LL;
      ((void (__fastcall *)(IDCompositionMatrixTransform3D *, IDCompositionDesktopDevice *, __int64 *, __int64))this->_spProjectionTransform.ptr_->SetMatrix)(
        this->_spProjectionTransform.ptr_,
        this->_spDevice.ptr_,
        &v95,
        2LL);
      v76 = this->_spThumbnailBackgroundScaleTransform.ptr_;
      if ( v76 )
        ((void (__fastcall *)(IDCompositionScaleTransform *, IUIAnimationManager2 *, __int64 *, __int64))v76->SetScaleX)(
          v76,
          this->_spWAM.ptr_,
          &v95,
          2LL);
      goto LABEL_34;
    }
    v45 = ((__int64 (__fastcall *)(IDCompositionRotateTransform3D *, unsigned __int64 *, __int64))v44->SetAngle)(
            this->_spTiltTransform.ptr_,
            &v115,
            2LL);
    v28 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x138u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v45);
      goto LABEL_38;
    }
    *(__m128d *)&rgCenterPos[8] = _mm_sub_pd(*(__m128d *)&rgCenterPos[8], _mm_cvtps_pd((__m128)v115));
    v46 = 0LL;
    v47 = 0LL;
    v93.ptr_ = 0LL;
    *(_QWORD *)rgCenterPos = 0LL;
    v28 = ((__int64 (__fastcall *)(ISwitchThumbnailDeviceManager *, _BYTE *))this->_spDeviceManager.ptr_->WaitForCommitCompletion)(
            this->_spDeviceManager.ptr_,
            rgCenterPos);
    if ( v28 >= 0 )
    {
      rgZeros = (_QWORD *)((__int64 (__fastcall *)(IDCompositionScaleTransform *, char *))this->_outerFrame.m_horizontalEdgeScale.ptr_->__vftable[1].SetScaleY)(
                            this->_outerFrame.m_horizontalEdgeScale.ptr_,
                            v117);
      v103 = 0LL;
      v48 = operator new(0x28uLL, &std::nothrow);
      v49 = v48;
      v50 = 0LL;
      if ( v48 )
      {
        *(_QWORD *)v48 = Windows::Foundation::Collections::IIterable<int>::`vftable';
        v48[3] = 1;
        *(_QWORD *)v48 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData>::`vftable';
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
        *(_QWORD *)v49 = CDCompAbstractThumbnail::CStoryboardExtraData::`vftable';
        *((_OWORD *)v49 + 1) = *(_OWORD *)rgZeros;
        v49[8] = animation;
        *((_BYTE *)v49 + 36) = 0;
        v50 = v49;
        v46 = v49;
        v103 = v49;
      }
      if ( v50 )
      {
        v28 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD))(**(_QWORD **)rgCenterPos + 128LL))(
                *(_QWORD *)rgCenterPos,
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
        v103 = 0LL;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v50 + 16LL))(v50);
      }
      if ( v28 >= 0 )
      {
        if ( v98 )
          v28 = (*(__int64 (__fastcall **)(_QWORD, Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *, _QWORD, _QWORD))(**(_QWORD **)rgCenterPos + 160LL))(
                  *(_QWORD *)rgCenterPos,
                  v98,
                  0LL,
                  0LL);
        if ( v28 >= 0 )
        {
          v47 = *(ICallingProcessInfo **)rgCenterPos;
          if ( *(_QWORD *)rgCenterPos )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)rgCenterPos + 8LL))(*(_QWORD *)rgCenterPos);
            v47 = *(ICallingProcessInfo **)rgCenterPos;
          }
          v93.ptr_ = v47;
          v28 = 0;
        }
      }
    }
    v51 = *(_QWORD *)rgCenterPos;
    if ( *(_QWORD *)rgCenterPos )
    {
      *(_QWORD *)rgCenterPos = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x13Cu,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v28);
LABEL_165:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v93);
      goto LABEL_38;
    }
    v52 = (IUIAnimationVariable2 *)this->_spTransitionLibrary.ptr_;
    v104 = 0LL;
    pPVLTimingFunction = 0LL;
    v53 = 0;
    if ( ((int (__fastcall *)(ISwitchThumbnailDeviceManager *, _QWORD, _QWORD, __int64 *, TA_TIMINGFUNCTION **, IUIAnimationVariable2 *))v7->_spDeviceManager.ptr_->GetAnimationData)(
           v7->_spDeviceManager.ptr_,
           animation,
           0LL,
           &v104,
           &pPVLTimingFunction,
           pVariable) >= 0 )
    {
      v53 = *(_DWORD *)(v104 + 8);
      LODWORD(v46) = *(_DWORD *)(v104 + 12);
    }
    v54 = CDCompAbstractThumbnail::_AddTransition(
            v7,
            v53,
            (unsigned int)v46,
            pPVLTimingFunction,
            (IUIAnimationStoryboard2 *)v47,
            v52,
            (long double *)&rgCenterPos[8],
            2u,
            0);
    v28 = v54;
    if ( v54 < 0 )
    {
      v77 = 317;
LABEL_164:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v77,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v54);
      goto LABEL_165;
    }
    if ( !animation )
    {
      v56 = 0;
      goto LABEL_92;
    }
    if ( !v7->_spCenterPosAnimationVariable.ptr_ )
    {
      v97.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v7->_spVisual.ptr_;
      v78 = v97.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v97);
      v98 = &v96;
      v96.ptr_ = v78;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v96);
      v80 = v7->_spSecondaryOffset.ptr_;
      if ( v80 )
      {
        v7->_spSecondaryOffset.ptr_ = 0LL;
        v80->Release(v80);
      }
      v81 = v7->_spCenterPosAnimationVariable.ptr_;
      if ( v81 )
      {
        v7->_spCenterPosAnimationVariable.ptr_ = 0LL;
        v81->Release(v81);
      }
      pVariablea = (IUIAnimationVariable2 *)&v96;
      v82 = CDCompAbstractThumbnail::_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5___(
              (long double *)v7,
              (_DWORD)v7 + 544,
              v79,
              (IUIAnimationVariableOffset **)&v7->_spCenterPosAnimationVariable,
              (CDCompAbstractThumbnail::_InitPositionAnimationVariables::__l7::<lambda_efee72acaf0dba6150c858cd203af4d5>)&v7->_spSecondaryOffset);
      v57 = v82;
      if ( v82 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x32Cu,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          v82);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v97);
        v56 = 0;
        goto LABEL_91;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v97);
    }
    if ( v7->_spScaleAnimationVariable.ptr_ )
    {
LABEL_90:
      v56 = 0;
      v57 = 0;
      goto LABEL_91;
    }
    v83 = (IImmersiveWindowManager *)v7->_spScaleTransform.ptr_;
    v107.ptr_ = v83;
    if ( v83 )
      v83->AddRef(v83);
    v98 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v106;
    v106 = v83;
    if ( v83 )
      v83->AddRef(v83);
    v84 = v7->_spSecondaryScaleOffset.ptr_;
    if ( v84 )
    {
      v7->_spSecondaryScaleOffset.ptr_ = 0LL;
      v84->Release(v84);
    }
    v85 = v7->_spScaleAnimationVariable.ptr_;
    if ( v85 )
    {
      v7->_spScaleAnimationVariable.ptr_ = 0LL;
      v85->Release(v85);
    }
    pVariablea = (IUIAnimationVariable2 *)&v106;
    v86 = CDCompAbstractThumbnail::_InitializeVariable__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___(
            (long double *)v7,
            (_DWORD)v7 + 560,
            v55,
            (IUIAnimationVariableOffset **)&v7->_spScaleAnimationVariable,
            (CDCompAbstractThumbnail::_InitPositionAnimationVariables::__l17::<lambda_97a9b8fb81117b9ae52b4f5522c9dec0>)&v7->_spSecondaryScaleOffset);
    v57 = v86;
    if ( v86 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v107);
      goto LABEL_90;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x337u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v86);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v107);
    v56 = 0;
LABEL_91:
    if ( v57 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x712u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v57);
      CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v7);
      v28 = -2147024882;
LABEL_162:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x13Eu,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v28);
      goto LABEL_165;
    }
LABEL_92:
    pValues[0] = v20;
    pValues[1] = v21;
    v58 = v7->_spScaleAnimationVariable.ptr_;
    v108 = 0LL;
    v109 = 0LL;
    v59 = 0;
    if ( ((int (__fastcall *)(ISwitchThumbnailDeviceManager *, _QWORD, __int64, __int64 *, TA_TIMINGFUNCTION **, IUIAnimationVariable2 *))v7->_spDeviceManager.ptr_->GetAnimationData)(
           v7->_spDeviceManager.ptr_,
           animation,
           1LL,
           &v108,
           &v109,
           pVariablea) >= 0 )
    {
      v59 = *(_DWORD *)(v108 + 8);
      v56 = *(_DWORD *)(v108 + 12);
    }
    v28 = CDCompAbstractThumbnail::_AddTransition(
            v7,
            v59,
            v56,
            v109,
            (IUIAnimationStoryboard2 *)v47,
            v58,
            pValues,
            2u,
            0);
    if ( v28 >= 0 )
    {
      v60 = v7->_spBorderScaleAnimationVariable.ptr_;
      if ( v60 )
      {
        v87 = (double)(2 * v7->_cxBorder);
        v112 = (double)v7->_sizeUnscaled.cx + v87 / v20;
        rgOffsets = (double)v7->_sizeUnscaled.cy + v87 / v21;
        v28 = CDCompAbstractThumbnail::_AddTransition(
                v7,
                animation,
                1LL,
                (IUIAnimationStoryboard2 *)v47,
                v60,
                &v112,
                2u);
      }
    }
    if ( v28 >= 0 )
    {
      v61.__vftable = v47->__vftable;
      ((void (__fastcall *)(IDCompositionScaleTransform *))this->_outerFrame.m_horizontalEdgeScale.ptr_->SetCenterX)(this->_outerFrame.m_horizontalEdgeScale.ptr_);
      v54 = v61.__vftable[3].QueryInterface(v47, v62, 0LL);
      v28 = v54;
      if ( v54 >= 0 )
      {
        v93.ptr_ = 0LL;
        v47->Release(v47);
        goto LABEL_34;
      }
      v77 = 319;
      goto LABEL_164;
    }
    goto LABEL_162;
  }
  this->_spTransitionLibrary.ptr_ = 0LL;
  v23->Release(v23);
LABEL_24:
  v24 = this->_spTiltTransform.ptr_;
  if ( v24 )
  {
    this->_spTiltTransform.ptr_ = 0LL;
    v24->Release(v24);
  }
  v25 = this->_spDevice.ptr_;
  if ( v25 )
  {
    this->_spDevice.ptr_ = 0LL;
    v25->Release(v25);
  }
  v26 = this->_spProjectionTransform.ptr_;
  if ( v26 )
  {
    this->_spProjectionTransform.ptr_ = 0LL;
    v26->Release(v26);
  }
  this->_spOpacityAnimationVariable.ptr_ = *(IUIAnimationVariable2 **)&rgCenterPos[8];
  this->_spClipAnimationVariable.ptr_ = *(IUIAnimationVariable2 **)&rgCenterPos[16];
  *(double *)&this->_spRotateAnimationVariable.ptr_ = v20;
  this->_ptPosition[0] = v21;
  v27 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this[-1]._opacity + 32LL))(*(_QWORD *)&this[-1]._opacity);
  v28 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x114u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v27);
    goto LABEL_38;
  }
  v29 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this[-1]._opacity + 48LL))(*(_QWORD *)&this[-1]._opacity);
  v28 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x115u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v29);
    goto LABEL_38;
  }
  v30 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_sizeUnscaled + 32LL))(*(_QWORD *)&this->_sizeUnscaled);
  v28 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x116u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v30);
    goto LABEL_38;
  }
  v31 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_sizeUnscaled + 48LL))(*(_QWORD *)&this->_sizeUnscaled);
  v28 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x117u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v31);
    goto LABEL_38;
  }
LABEL_34:
  v32 = this->_spDevice.ptr_;
  v33 = (IDCompositionScaleTransform *)this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable;
  if ( v32 )
  {
    *(IDCompositionScaleTransform **)((char *)&this->_innerFrame.m_verticalEdgeScale.ptr_ + 4) = v33;
    if ( *(IDCompositionDesktopDevice **)&this->_outerFrame.m_size.cy != v32 )
    {
      v32->AddRef(v32);
      v71 = *(_QWORD *)&this->_outerFrame.m_size.cy;
      *(_QWORD *)&this->_outerFrame.m_size.cy = v32;
      if ( v71 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
    }
    if ( this->_outerFrame.m_scale.ptr_ )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)&this->_innerFrame.m_left);
    v63 = this->_spDevice.ptr_;
    v64 = this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable;
    p_spFrameVisual = &this->_spFrameVisual;
    *(IDCompositionVisual2 **)((char *)&p_spFrameVisual[1].ptr_ + 4) = (IDCompositionVisual2 *)v64;
    v66 = p_spFrameVisual[5].ptr_;
    if ( v66 != (IDCompositionVisual2 *)v63 )
    {
      if ( v63 )
      {
        v63->AddRef(v63);
        v66 = p_spFrameVisual[5].ptr_;
      }
      p_spFrameVisual[5].ptr_ = (IDCompositionVisual2 *)v63;
      if ( v66 )
        v66->Release(v66);
    }
    if ( p_spFrameVisual[8].ptr_ )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)p_spFrameVisual);
  }
  else
  {
    p_m_left = &this->_innerFrame.m_left;
    *(IDCompositionScaleTransform **)((char *)&this->_innerFrame.m_verticalEdgeScale.ptr_ + 4) = v33;
    *(_QWORD *)&this->_outerFrame.m_color = this->_spRotateAnimationVariable.ptr_;
    *(long double *)&this->_outerFrame.m_thickness = this->_ptPosition[0];
    if ( this->_outerFrame.m_scale.ptr_ )
    {
      if ( *(_QWORD *)&this->_outerFrame.m_size.cy )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated((DCompThumbnailFrame *)p_m_left);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic((DCompThumbnailFrame *)p_m_left);
    }
    v35 = (DCompThumbnailFrame *)&this->_spFrameVisual;
    *(IDCompositionRectangleClip **)((char *)&this->_spClip.ptr_ + 4) = (IDCompositionRectangleClip *)this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable;
    *(_QWORD *)&this->_innerFrame.m_color = this->_spRotateAnimationVariable.ptr_;
    *(long double *)&this->_innerFrame.m_thickness = this->_ptPosition[0];
    if ( this->_innerFrame.m_scale.ptr_ )
    {
      if ( *(_QWORD *)&this->_innerFrame.m_size.cy )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated(v35);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic(v35);
    }
  }
  v28 = 0;
LABEL_38:
  v36 = *(_QWORD *)&rgCenterPos[32];
  if ( *(_QWORD *)&rgCenterPos[32] )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&rgCenterPos[32] + 32LL))(*(_QWORD *)&rgCenterPos[32], 0LL);
    v36 = *(_QWORD *)&rgCenterPos[32];
  }
  if ( spStoryboard.ptr_ )
  {
    ((void (__fastcall *)(IUIAnimationStoryboard2 *))spStoryboard.ptr_->AddKeyframeAtOffset)(spStoryboard.ptr_);
    v88 = spStoryboard.ptr_;
    v36 = *(_QWORD *)&rgCenterPos[32];
    if ( spStoryboard.ptr_ )
    {
      spStoryboard.ptr_ = 0LL;
      v88->Release(v88);
      v36 = *(_QWORD *)&rgCenterPos[32];
    }
  }
  if ( v36 )
  {
    *(_QWORD *)&rgCenterPos[32] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = *(_QWORD *)&rgCenterPos[24];
  if ( *(_QWORD *)&rgCenterPos[24] )
  {
    *(_QWORD *)&rgCenterPos[24] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  return (unsigned int)v28;
}
