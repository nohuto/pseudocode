/*
 * XREFs of ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x180096DC0
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x180094950 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=24
__int64 __fastcall DCompThumbnailFrame::_CreateFrameVisuals(
        DCompThumbnailFrame *this,
        IDCompositionDesktopDevice *device)
{
  unsigned int m_color; // r10d
  IImmersiveWindowManager *v4; // r15
  HRESULT v5; // r12d
  ICallingProcessInfo *v6; // rbx
  IDCompositionVisual2 *v7; // rcx
  ICallingProcessInfo *v8; // rcx
  ICallingProcessInfo *v9; // rcx
  IDCompositionVisual2 *v10; // rbx
  ICallingProcessInfo *v11; // rcx
  HRESULT v12; // eax
  IDCompositionTransform *v13; // rsi
  ICallingProcessInfo *v14; // rdi
  HRESULT v15; // eax
  ICallingProcessInfo *v16; // rdi
  IDCompositionTransform *v17; // rdi
  IDCompositionVisual2 *v18; // r14
  HRESULT v19; // eax
  IDCompositionTransform *v20; // rdi
  ICallingProcessInfo *v21; // rsi
  HRESULT v22; // eax
  ICallingProcessInfo *v23; // rsi
  IDCompositionTransform *v24; // rsi
  ICallingProcessInfo *v25; // rdi
  HRESULT v26; // eax
  IDCompositionScaleTransform *v27; // rdi
  IImmersiveWindowManager *v28; // rsi
  IImmersiveWindowManager *v29; // rdi
  HRESULT v30; // eax
  HRESULT v31; // eax
  HRESULT v32; // eax
  HRESULT v33; // eax
  HRESULT v34; // eax
  IImmersiveWindowManager *v35; // rcx
  ICallingProcessInfo *v36; // rdx
  HRESULT v37; // eax
  HRESULT v38; // eax
  IImmersiveWindowManager *v39; // r14
  HRESULT v40; // eax
  HRESULT v41; // eax
  HRESULT v42; // eax
  HRESULT v43; // eax
  HRESULT v44; // eax
  IImmersiveWindowManager *v45; // rcx
  ICallingProcessInfo *v46; // rdx
  HRESULT v47; // eax
  HRESULT v48; // eax
  DCompThumbnailFrame *v49; // r12
  IDCompositionDesktopDevice *v50; // rcx
  IDCompositionTransform *v51; // r13
  IDCompositionVisual *v52; // rcx
  ICallingProcessInfo *v53; // r13
  IDCompositionVisual *v54; // rcx
  IDCompositionVisual2 *v55; // r13
  IDCompositionVisual *v56; // rcx
  ICallingProcessInfo *v57; // r13
  IDCompositionVisual *v58; // rcx
  ICallingProcessInfo *v59; // r13
  IDCompositionVisual *v60; // rcx
  IDCompositionVisual2 *v61; // rcx
  IImmersiveWindowManager *v62; // rcx
  IImmersiveWindowManager *v63; // rcx
  IDCompositionTransform *v64; // rcx
  unsigned int v66; // edx
  unsigned int v67; // edx
  unsigned int v68; // edx
  unsigned int v69; // edx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> rgb; // [rsp+48h] [rbp-C0h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v71; // [rsp+50h] [rbp-B8h] BYREF
  ICallingProcessInfo *v72; // [rsp+58h] [rbp-B0h] BYREF
  ICallingProcessInfo *v73; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v74; // [rsp+68h] [rbp-A0h] BYREF
  ICallingProcessInfo *v75; // [rsp+70h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual2> root; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionTransform> horizontalEdgeTransform; // [rsp+80h] [rbp-88h] BYREF
  ICallingProcessInfo *v78; // [rsp+88h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionSurface> contentBitmap; // [rsp+90h] [rbp-78h]
  Microsoft::WRL::ComPtr<IDCompositionVisual2> left; // [rsp+98h] [rbp-70h]
  Microsoft::WRL::ComPtr<IDCompositionVisual2> right; // [rsp+A0h] [rbp-68h]
  Microsoft::WRL::ComPtr<IDCompositionVisual2> top; // [rsp+A8h] [rbp-60h]
  Microsoft::WRL::ComPtr<IDCompositionVisual2> bottom; // [rsp+B0h] [rbp-58h]
  Microsoft::WRL::ComPtr<IDCompositionScaleTransform> verticalEdgeScale; // [rsp+B8h] [rbp-50h]
  Microsoft::WRL::ComPtr<IDCompositionTransform> verticalEdgeTransform; // [rsp+C0h] [rbp-48h]
  Microsoft::WRL::ComPtr<IDCompositionScaleTransform> horizontalEdgeScale; // [rsp+C8h] [rbp-40h]
  IImmersiveWindowManager *v87; // [rsp+D0h] [rbp-38h]
  DCompThumbnailFrame *v88; // [rsp+D8h] [rbp-30h]
  __int64 v89; // [rsp+E0h] [rbp-28h]
  void *ptr; // [rsp+E8h] [rbp-20h] BYREF
  IImmersiveWindowManager *v91; // [rsp+F0h] [rbp-18h]
  int v92; // [rsp+F8h] [rbp-10h]
  int v93; // [rsp+FCh] [rbp-Ch]
  void *retaddr; // [rsp+150h] [rbp+48h]

  v89 = -2LL;
  v88 = this;
  m_color = this->m_color;
  BYTE3(v71.ptr_) = (int)(float)(this->m_opacity * 255.0);
  BYTE2(v71.ptr_) = BYTE3(v71.ptr_) * (unsigned int)(unsigned __int8)m_color / 0xFF;
  BYTE1(v71.ptr_) = BYTE3(v71.ptr_) * BYTE1(m_color) / 0xFFu;
  LOBYTE(v71.ptr_) = BYTE3(v71.ptr_) * (unsigned int)BYTE2(m_color) / 0xFF;
  v4 = 0LL;
  left.ptr_ = 0LL;
  v72 = 0LL;
  v5 = device->CreateSurface(
         device,
         1u,
         1u,
         DXGI_FORMAT_B8G8R8A8_UNORM,
         DXGI_ALPHA_MODE_PREMULTIPLIED,
         (IDCompositionSurface **)&v72);
  if ( v5 < 0 )
    goto LABEL_121;
  v6 = v72;
  v73 = 0LL;
  v5 = ((__int64 (__fastcall *)(ICallingProcessInfo *, _QWORD, GUID *, ICallingProcessInfo **, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))v72->OpenCallerProcessHandle)(
         v72,
         0LL,
         &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
         &v73,
         &v74);
  if ( v5 >= 0 )
  {
    v75 = 0LL;
    ((void (__fastcall *)(ICallingProcessInfo *, ICallingProcessInfo **))v73->OpenCallerProcessHandle)(v73, &v75);
    root.ptr_ = 0LL;
    ((void (__fastcall *)(ICallingProcessInfo *, Microsoft::WRL::ComPtr<IDCompositionVisual2> *))v75->__vftable[10].QueryInterface)(
      v75,
      &root);
    ptr = v74.ptr_;
    LODWORD(v91) = 0;
    HIDWORD(v91) = LODWORD(v74.ptr_) + 1;
    v92 = HIDWORD(v74.ptr_) + 1;
    v93 = 1;
    ((void (__fastcall *)(IDCompositionVisual2 *, ICallingProcessInfo *, _QWORD, void **, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *, int, int))root.ptr_->__vftable[2].SetOffsetX)(
      root.ptr_,
      v73,
      0LL,
      &ptr,
      &v71,
      4,
      4);
    ((void (__fastcall *)(ICallingProcessInfo *))v6->__vftable[1].QueryInterface)(v6);
    v7 = root.ptr_;
    if ( root.ptr_ )
    {
      root.ptr_ = 0LL;
      v7->Release(v7);
    }
    v8 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      v8->Release(v8);
    }
  }
  v9 = v73;
  if ( v73 )
  {
    v73 = 0LL;
    v9->Release(v9);
  }
  if ( v5 < 0 )
  {
LABEL_121:
    v10 = 0LL;
    v11 = v72;
  }
  else
  {
    v10 = (IDCompositionVisual2 *)v72;
    v11 = 0LL;
  }
  left.ptr_ = v10;
  if ( v11 )
  {
    v72 = 0LL;
    v11->Release(v11);
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x57u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v5);
    goto LABEL_118;
  }
  horizontalEdgeTransform.ptr_ = 0LL;
  v12 = device->CreateVisual(device, (IDCompositionVisual2 **)&horizontalEdgeTransform);
  v5 = v12;
  if ( v12 >= 0 )
  {
    v13 = horizontalEdgeTransform.ptr_;
    v14 = 0LL;
    v73 = 0LL;
    right.ptr_ = 0LL;
    rgb.ptr_ = 0LL;
    v15 = device->CreateVisual(device, (IDCompositionVisual2 **)&rgb);
    v5 = v15;
    if ( v15 < 0 )
    {
      v66 = 137;
    }
    else
    {
      v15 = ((__int64 (__fastcall *)(ICallingProcessInfo *, IDCompositionVisual2 *))rgb.ptr_->__vftable[3].OpenCallerProcessHandle)(
              rgb.ptr_,
              v10);
      v5 = v15;
      if ( v15 < 0 )
      {
        v66 = 138;
      }
      else
      {
        v15 = ((__int64 (__fastcall *)(IDCompositionTransform *, ICallingProcessInfo *, _QWORD, _QWORD))v13->__vftable[5].AddRef)(
                v13,
                rgb.ptr_,
                0LL,
                0LL);
        v5 = v15;
        if ( v15 >= 0 )
        {
          v16 = rgb.ptr_;
          v73 = rgb.ptr_;
          if ( rgb.ptr_ )
          {
            rgb.ptr_->AddRef(rgb.ptr_);
            v16 = rgb.ptr_;
            v73 = rgb.ptr_;
          }
          right.ptr_ = (IDCompositionVisual2 *)v16;
          if ( v16 )
          {
            rgb.ptr_ = 0LL;
            v16->Release(v16);
          }
          goto LABEL_22;
        }
        v66 = 139;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v66,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v15);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&rgb);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x5Du,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        v5);
LABEL_114:
      if ( v14 )
        v14->Release(v14);
      goto LABEL_116;
    }
LABEL_22:
    v17 = horizontalEdgeTransform.ptr_;
    v18 = 0LL;
    root.ptr_ = 0LL;
    top.ptr_ = 0LL;
    rgb.ptr_ = 0LL;
    v19 = device->CreateVisual(device, (IDCompositionVisual2 **)&rgb);
    v5 = v19;
    if ( v19 < 0 )
    {
      v67 = 137;
    }
    else
    {
      v19 = ((__int64 (__fastcall *)(ICallingProcessInfo *, IDCompositionVisual2 *))rgb.ptr_->__vftable[3].OpenCallerProcessHandle)(
              rgb.ptr_,
              v10);
      v5 = v19;
      if ( v19 < 0 )
      {
        v67 = 138;
      }
      else
      {
        v19 = ((__int64 (__fastcall *)(IDCompositionTransform *, ICallingProcessInfo *, _QWORD, _QWORD))v17->__vftable[5].AddRef)(
                v17,
                rgb.ptr_,
                0LL,
                0LL);
        v5 = v19;
        if ( v19 >= 0 )
        {
          v18 = (IDCompositionVisual2 *)rgb.ptr_;
          root.ptr_ = (IDCompositionVisual2 *)rgb.ptr_;
          if ( rgb.ptr_ )
          {
            rgb.ptr_->AddRef(rgb.ptr_);
            v18 = (IDCompositionVisual2 *)rgb.ptr_;
            root.ptr_ = (IDCompositionVisual2 *)rgb.ptr_;
          }
          top.ptr_ = v18;
          if ( v18 )
          {
            rgb.ptr_ = 0LL;
            v18->Release(v18);
          }
          goto LABEL_29;
        }
        v67 = 139;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v67,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v19);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&rgb);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x5Fu,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        v5);
LABEL_111:
      if ( v18 )
        v18->Release(v18);
      v14 = v73;
      goto LABEL_114;
    }
LABEL_29:
    v20 = horizontalEdgeTransform.ptr_;
    v21 = 0LL;
    v72 = 0LL;
    bottom.ptr_ = 0LL;
    rgb.ptr_ = 0LL;
    v22 = device->CreateVisual(device, (IDCompositionVisual2 **)&rgb);
    v5 = v22;
    if ( v22 < 0 )
    {
      v68 = 137;
    }
    else
    {
      v22 = ((__int64 (__fastcall *)(ICallingProcessInfo *, IDCompositionVisual2 *))rgb.ptr_->__vftable[3].OpenCallerProcessHandle)(
              rgb.ptr_,
              v10);
      v5 = v22;
      if ( v22 < 0 )
      {
        v68 = 138;
      }
      else
      {
        v22 = ((__int64 (__fastcall *)(IDCompositionTransform *, ICallingProcessInfo *, _QWORD, _QWORD))v20->__vftable[5].AddRef)(
                v20,
                rgb.ptr_,
                0LL,
                0LL);
        v5 = v22;
        if ( v22 >= 0 )
        {
          v23 = rgb.ptr_;
          v72 = rgb.ptr_;
          if ( rgb.ptr_ )
          {
            rgb.ptr_->AddRef(rgb.ptr_);
            v23 = rgb.ptr_;
            v72 = rgb.ptr_;
          }
          bottom.ptr_ = (IDCompositionVisual2 *)v23;
          if ( v23 )
          {
            rgb.ptr_ = 0LL;
            v23->Release(v23);
          }
          goto LABEL_36;
        }
        v68 = 139;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v68,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v22);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&rgb);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x61u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        v5);
LABEL_108:
      if ( v21 )
        v21->Release(v21);
      v18 = root.ptr_;
      goto LABEL_111;
    }
LABEL_36:
    v24 = horizontalEdgeTransform.ptr_;
    v25 = 0LL;
    v75 = 0LL;
    verticalEdgeScale.ptr_ = 0LL;
    rgb.ptr_ = 0LL;
    v26 = device->CreateVisual(device, (IDCompositionVisual2 **)&rgb);
    v5 = v26;
    if ( v26 < 0 )
    {
      v69 = 137;
    }
    else
    {
      v26 = ((__int64 (__fastcall *)(ICallingProcessInfo *, IDCompositionVisual2 *))rgb.ptr_->__vftable[3].OpenCallerProcessHandle)(
              rgb.ptr_,
              v10);
      v5 = v26;
      if ( v26 < 0 )
      {
        v69 = 138;
      }
      else
      {
        v26 = ((__int64 (__fastcall *)(IDCompositionTransform *, ICallingProcessInfo *, _QWORD, _QWORD))v24->__vftable[5].AddRef)(
                v24,
                rgb.ptr_,
                0LL,
                0LL);
        v5 = v26;
        if ( v26 >= 0 )
        {
          v27 = (IDCompositionScaleTransform *)rgb.ptr_;
          v75 = rgb.ptr_;
          if ( rgb.ptr_ )
          {
            rgb.ptr_->AddRef(rgb.ptr_);
            v27 = (IDCompositionScaleTransform *)rgb.ptr_;
            v75 = rgb.ptr_;
          }
          verticalEdgeScale.ptr_ = v27;
          if ( v27 )
          {
            rgb.ptr_ = 0LL;
            v27->Release(v27);
          }
          goto LABEL_43;
        }
        v69 = 139;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v69,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v26);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&rgb);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x63u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        v5);
LABEL_105:
      if ( v25 )
        v25->Release(v25);
      v21 = v72;
      goto LABEL_108;
    }
LABEL_43:
    v28 = 0LL;
    verticalEdgeTransform.ptr_ = 0LL;
    horizontalEdgeScale.ptr_ = 0LL;
    v29 = 0LL;
    v71.ptr_ = 0LL;
    v30 = device->CreateScaleTransform(device, (IDCompositionScaleTransform **)&v71);
    v5 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x97u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        v30);
    }
    else
    {
      rgb.ptr_ = 0LL;
      v31 = device->CreateTranslateTransform(device, (IDCompositionTranslateTransform **)&rgb);
      v5 = v31;
      if ( v31 >= 0 )
      {
        v32 = ((__int64 (__fastcall *)(ICallingProcessInfo *))rgb.ptr_->__vftable[1].QueryInterface)(rgb.ptr_);
        v5 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x9Cu,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            v32);
        }
        else
        {
          v33 = rgb.ptr_->__vftable[1].Release(rgb.ptr_);
          v5 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x9Du,
              "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              v33);
          }
          else
          {
            v78 = rgb.ptr_;
            contentBitmap.ptr_ = (IDCompositionSurface *)v71.ptr_;
            v74.ptr_ = 0LL;
            v34 = device->CreateTransformGroup(
                    device,
                    (IDCompositionTransform **)&v78,
                    2u,
                    (IDCompositionTransform **)&v74);
            v5 = v34;
            if ( v34 >= 0 )
            {
              v28 = v71.ptr_;
              v35 = 0LL;
              v71.ptr_ = 0LL;
              verticalEdgeTransform.ptr_ = (IDCompositionTransform *)v28;
              v4 = v74.ptr_;
              v74.ptr_ = 0LL;
              horizontalEdgeScale.ptr_ = (IDCompositionScaleTransform *)v4;
              v36 = rgb.ptr_;
              if ( rgb.ptr_ )
              {
                rgb.ptr_ = 0LL;
                v36->Release(v36);
                v35 = v71.ptr_;
              }
              if ( v35 )
              {
                v71.ptr_ = 0LL;
                v35->Release(v35);
              }
              goto LABEL_52;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0xA1u,
              "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              v34);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&rgb);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
LABEL_151:
        if ( v5 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x6Bu,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            v5);
          goto LABEL_100;
        }
LABEL_52:
        v37 = ((__int64 (__fastcall *)(ICallingProcessInfo *, IImmersiveWindowManager *))v73->__vftable[1].OpenCallerProcessHandle)(
                v73,
                v4);
        v5 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x6Cu,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            v37);
        }
        else
        {
          v38 = v18->SetTransform(v18, (IDCompositionTransform *)v4);
          v5 = v38;
          if ( v38 >= 0 )
          {
            v87 = 0LL;
            v39 = 0LL;
            v78 = 0LL;
            v71.ptr_ = 0LL;
            v40 = device->CreateScaleTransform(device, (IDCompositionScaleTransform **)&v71);
            v5 = v40;
            if ( v40 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x97u,
                "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                v40);
            }
            else
            {
              rgb.ptr_ = 0LL;
              v41 = device->CreateTranslateTransform(device, (IDCompositionTranslateTransform **)&rgb);
              v5 = v41;
              if ( v41 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x9Au,
                  "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                  v41);
              }
              else
              {
                v42 = ((__int64 (__fastcall *)(ICallingProcessInfo *))rgb.ptr_->__vftable[1].QueryInterface)(rgb.ptr_);
                v5 = v42;
                if ( v42 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    0x9Cu,
                    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    v42);
                }
                else
                {
                  v43 = rgb.ptr_->__vftable[1].Release(rgb.ptr_);
                  v5 = v43;
                  if ( v43 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      0x9Du,
                      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                      v43);
                  }
                  else
                  {
                    ptr = rgb.ptr_;
                    v91 = v71.ptr_;
                    v74.ptr_ = 0LL;
                    v44 = device->CreateTransformGroup(
                            device,
                            (IDCompositionTransform **)&ptr,
                            2u,
                            (IDCompositionTransform **)&v74);
                    v5 = v44;
                    if ( v44 >= 0 )
                    {
                      v29 = v71.ptr_;
                      v45 = 0LL;
                      v71.ptr_ = 0LL;
                      v87 = v29;
                      v39 = v74.ptr_;
                      v74.ptr_ = 0LL;
                      v78 = (ICallingProcessInfo *)v39;
                      v46 = rgb.ptr_;
                      if ( rgb.ptr_ )
                      {
                        rgb.ptr_ = 0LL;
                        v46->Release(v46);
                        v45 = v71.ptr_;
                      }
                      if ( v45 )
                      {
                        v71.ptr_ = 0LL;
                        v45->Release(v45);
                      }
                      goto LABEL_63;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      0xA1u,
                      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                      v44);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
                  }
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&rgb);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
            if ( v5 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x71u,
                "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                v5);
LABEL_96:
              if ( v39 )
                v39->Release(v39);
              if ( v29 )
                v29->Release(v29);
              goto LABEL_100;
            }
LABEL_63:
            v47 = ((__int64 (__fastcall *)(ICallingProcessInfo *, IImmersiveWindowManager *))v72->__vftable[1].OpenCallerProcessHandle)(
                    v72,
                    v39);
            v5 = v47;
            if ( v47 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x72u,
                "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                v47);
            }
            else
            {
              v48 = ((__int64 (__fastcall *)(ICallingProcessInfo *, IImmersiveWindowManager *))v75->__vftable[1].OpenCallerProcessHandle)(
                      v75,
                      v39);
              v5 = v48;
              if ( v48 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x73u,
                  "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                  v48);
              }
              else
              {
                v49 = v88;
                if ( v88->m_device.ptr_ != device )
                {
                  device->AddRef(device);
                  v50 = v49->m_device.ptr_;
                  v49->m_device.ptr_ = device;
                  if ( v50 )
                    v50->Release(v50);
                }
                v51 = horizontalEdgeTransform.ptr_;
                if ( horizontalEdgeTransform.ptr_ )
                  horizontalEdgeTransform.ptr_->AddRef(horizontalEdgeTransform.ptr_);
                v52 = v49->m_root.ptr_;
                v49->m_root.ptr_ = (IDCompositionVisual *)v51;
                if ( v52 )
                  v52->Release(v52);
                v53 = v73;
                v73->AddRef(v73);
                v54 = v49->m_left.ptr_;
                v49->m_left.ptr_ = (IDCompositionVisual *)v53;
                if ( v54 )
                  v54->Release(v54);
                v55 = root.ptr_;
                root.ptr_->AddRef(root.ptr_);
                v56 = v49->m_right.ptr_;
                v49->m_right.ptr_ = v55;
                if ( v56 )
                  v56->Release(v56);
                v57 = v72;
                v72->AddRef(v72);
                v58 = v49->m_top.ptr_;
                v49->m_top.ptr_ = (IDCompositionVisual *)v57;
                if ( v58 )
                  v58->Release(v58);
                v59 = v75;
                v75->AddRef(v75);
                v60 = v49->m_bottom.ptr_;
                v49->m_bottom.ptr_ = (IDCompositionVisual *)v59;
                if ( v60 )
                  v60->Release(v60);
                v61 = (IDCompositionVisual2 *)v49->m_contentBitmap.ptr_;
                if ( v61 != v10 )
                {
                  if ( v10 )
                  {
                    v10->AddRef(v10);
                    v61 = (IDCompositionVisual2 *)v49->m_contentBitmap.ptr_;
                  }
                  v49->m_contentBitmap.ptr_ = (IDCompositionSurface *)v10;
                  if ( v61 )
                    v61->Release(v61);
                }
                v62 = (IImmersiveWindowManager *)v49->m_verticalEdgeScale.ptr_;
                if ( v62 != v28 )
                {
                  if ( v28 )
                  {
                    v28->AddRef(v28);
                    v62 = (IImmersiveWindowManager *)v49->m_verticalEdgeScale.ptr_;
                  }
                  v49->m_verticalEdgeScale.ptr_ = (IDCompositionScaleTransform *)v28;
                  if ( v62 )
                    v62->Release(v62);
                }
                v63 = (IImmersiveWindowManager *)v49->m_horizontalEdgeScale.ptr_;
                if ( v63 != v29 )
                {
                  if ( v29 )
                  {
                    v29->AddRef(v29);
                    v63 = (IImmersiveWindowManager *)v49->m_horizontalEdgeScale.ptr_;
                  }
                  v49->m_horizontalEdgeScale.ptr_ = (IDCompositionScaleTransform *)v29;
                  if ( v63 )
                    v63->Release(v63);
                }
                v5 = 0;
              }
            }
            goto LABEL_96;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x6Du,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            v38);
        }
LABEL_100:
        if ( v4 )
          v4->Release(v4);
        if ( v28 )
          v28->Release(v28);
        v25 = v75;
        goto LABEL_105;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x9Au,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&rgb);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
    goto LABEL_151;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x5Au,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    v12);
LABEL_116:
  v64 = horizontalEdgeTransform.ptr_;
  if ( horizontalEdgeTransform.ptr_ )
  {
    horizontalEdgeTransform.ptr_ = 0LL;
    v64->Release(v64);
  }
LABEL_118:
  if ( v10 )
    v10->Release(v10);
  return (unsigned int)v5;
}
