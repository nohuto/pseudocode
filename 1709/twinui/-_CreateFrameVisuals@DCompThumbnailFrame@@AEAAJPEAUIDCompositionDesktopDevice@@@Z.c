/*
 * XREFs of ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1800CA970
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800C74B0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall DCompThumbnailFrame::_CreateFrameVisuals(
        DCompThumbnailFrame *this,
        IDCompositionDesktopDevice *device)
{
  unsigned int m_color; // r9d
  float v3; // xmm0_4
  IDCompositionVisual2 *v5; // r15
  int v6; // r8d
  IDCompositionDesktopDevice_vtbl *v7; // rax
  HRESULT v8; // r12d
  ICallingProcessInfo *ptr; // rbx
  ICallingProcessInfo_vtbl *v10; // rax
  ICallingProcessInfo *v11; // rcx
  ICallingProcessInfo *v12; // rcx
  ICallingProcessInfo *v13; // rcx
  ICallingProcessInfo *v14; // rbx
  IDCompositionDesktopDevice_vtbl *v15; // rax
  HRESULT v16; // eax
  IDCompositionDesktopDevice_vtbl *v17; // rax
  IDCompositionVisual *v18; // rdi
  HRESULT (__fastcall *CreateVisual)(IDCompositionDevice2 *, IDCompositionVisual2 **); // rax
  HRESULT v20; // eax
  ICallingProcessInfo *v21; // rdi
  IDCompositionDesktopDevice_vtbl *v22; // rax
  IDCompositionVisual *v23; // rdi
  ICallingProcessInfo *v24; // r14
  HRESULT (__fastcall *v25)(IDCompositionDevice2 *, IDCompositionVisual2 **); // rax
  HRESULT v26; // eax
  IDCompositionDesktopDevice_vtbl *v27; // rax
  IDCompositionVisual *v28; // rdi
  HRESULT v29; // eax
  ICallingProcessInfo *v30; // rdi
  IDCompositionDesktopDevice_vtbl *v31; // rax
  IDCompositionVisual *v32; // rdi
  HRESULT v33; // eax
  ICallingProcessInfo *v34; // rdi
  IDCompositionDesktopDevice_vtbl *v35; // rax
  ITaskService *v36; // rdi
  ITaskService *v37; // rsi
  HRESULT v38; // eax
  IDCompositionDesktopDevice_vtbl *v39; // rax
  HRESULT v40; // eax
  HRESULT v41; // eax
  HRESULT v42; // eax
  IDCompositionDesktopDevice_vtbl *v43; // rax
  HRESULT v44; // eax
  ICallingProcessInfo *v45; // rdx
  ITaskService *v46; // rcx
  int v47; // eax
  IDCompositionDesktopDevice_vtbl *v48; // rax
  IDCompositionVisual2 *v49; // r14
  HRESULT v50; // eax
  IDCompositionDesktopDevice_vtbl *v51; // rax
  HRESULT v52; // eax
  HRESULT v53; // eax
  HRESULT v54; // eax
  IDCompositionDesktopDevice_vtbl *v55; // rax
  HRESULT v56; // eax
  ICallingProcessInfo *v57; // rdx
  ITaskService *v58; // rcx
  int v59; // eax
  DCompThumbnailFrame *v60; // r12
  IDCompositionDesktopDevice *v61; // rcx
  IDCompositionVisual *v62; // r13
  IDCompositionVisual *v63; // rcx
  ICallingProcessInfo *v64; // r13
  IDCompositionVisual *v65; // rcx
  ICallingProcessInfo *v66; // r13
  IDCompositionVisual *v67; // rcx
  ICallingProcessInfo *v68; // r13
  IDCompositionVisual *v69; // rcx
  ICallingProcessInfo *v70; // r13
  IDCompositionVisual *v71; // rcx
  IDCompositionSurface *v72; // rcx
  IDCompositionScaleTransform *v73; // rcx
  IDCompositionScaleTransform *v74; // rcx
  IDCompositionVisual *v75; // rcx
  ICallingProcessInfo *v77; // rcx
  unsigned int v78; // edx
  unsigned int v79; // edx
  unsigned int v80; // edx
  unsigned int v81; // edx
  HRESULT v82; // r9d
  unsigned int v83; // edx
  HRESULT v84; // r9d
  unsigned int v85; // edx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> rgb; // [rsp+48h] [rbp-59h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<ITaskService> v87; // [rsp+50h] [rbp-51h] BYREF
  ICallingProcessInfo *v88; // [rsp+58h] [rbp-49h] BYREF
  ICallingProcessInfo *v89; // [rsp+60h] [rbp-41h] BYREF
  ICallingProcessInfo *v90; // [rsp+68h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual2> root; // [rsp+70h] [rbp-31h] BYREF
  IDCompositionVisual *v92; // [rsp+78h] [rbp-29h] BYREF
  ICallingProcessInfo *v93; // [rsp+80h] [rbp-21h] BYREF
  DCompThumbnailFrame *v94; // [rsp+88h] [rbp-19h]
  ICallingProcessInfo *v95; // [rsp+90h] [rbp-11h] BYREF
  ITaskService *v96; // [rsp+98h] [rbp-9h]
  int v97; // [rsp+A0h] [rbp-1h]
  int v98; // [rsp+A4h] [rbp+3h]
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  m_color = this->m_color;
  v3 = this->m_opacity * 255.0;
  v94 = this;
  LOBYTE(v87.ptr_) = 0;
  v5 = 0LL;
  rgb.ptr_ = 0LL;
  v6 = (unsigned __int8)(int)v3;
  BYTE3(v87.ptr_) = (int)v3;
  BYTE2(v87.ptr_) = v6 * (unsigned int)(unsigned __int8)m_color / 0xFF;
  BYTE1(v87.ptr_) = v6 * (unsigned int)BYTE1(m_color) / 0xFF;
  v7 = device->__vftable;
  LOBYTE(v87.ptr_) = v6 * (unsigned int)BYTE2(m_color) / 0xFF;
  v8 = v7->CreateSurface(
         device,
         1u,
         1u,
         DXGI_FORMAT_B8G8R8A8_UNORM,
         DXGI_ALPHA_MODE_PREMULTIPLIED,
         (IDCompositionSurface **)&rgb);
  if ( v8 < 0 )
    goto LABEL_111;
  ptr = rgb.ptr_;
  v10 = rgb.ptr_->__vftable;
  v88 = 0LL;
  v8 = ((__int64 (__fastcall *)(ICallingProcessInfo *, _QWORD, GUID *, ICallingProcessInfo **, ICallingProcessInfo **))v10->OpenCallerProcessHandle)(
         rgb.ptr_,
         0LL,
         &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
         &v88,
         &v93);
  if ( v8 >= 0 )
  {
    v89 = 0LL;
    ((void (__fastcall *)(ICallingProcessInfo *, ICallingProcessInfo **))v88->OpenCallerProcessHandle)(v88, &v89);
    v90 = 0LL;
    ((void (__fastcall *)(ICallingProcessInfo *, ICallingProcessInfo **))v89->__vftable[10].QueryInterface)(v89, &v90);
    v95 = v93;
    LODWORD(v96) = 0;
    HIDWORD(v96) = (_DWORD)v93 + 1;
    v97 = HIDWORD(v93) + 1;
    v98 = 1;
    ((void (__fastcall *)(ICallingProcessInfo *, ICallingProcessInfo *, _QWORD, ICallingProcessInfo **, Microsoft::WRL::ComPtr<ITaskService> *, int, int))v90->__vftable[12].QueryInterface)(
      v90,
      v88,
      0LL,
      &v95,
      &v87,
      4,
      4);
    ((void (__fastcall *)(ICallingProcessInfo *))ptr->__vftable[1].QueryInterface)(ptr);
    v11 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      v11->Release(v11);
    }
    v12 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      v12->Release(v12);
    }
  }
  v13 = v88;
  if ( v88 )
  {
    v88 = 0LL;
    v13->Release(v13);
  }
  if ( v8 < 0 )
  {
LABEL_111:
    v77 = rgb.ptr_;
    v14 = 0LL;
    if ( rgb.ptr_ )
    {
      rgb.ptr_ = 0LL;
      v77->Release(v77);
    }
  }
  else
  {
    v14 = rgb.ptr_;
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x57u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v8);
    goto LABEL_108;
  }
  v15 = device->__vftable;
  v92 = 0LL;
  v16 = v15->CreateVisual(device, (IDCompositionVisual2 **)&v92);
  v8 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5Au,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v16);
  }
  else
  {
    v17 = device->__vftable;
    v18 = v92;
    v90 = 0LL;
    CreateVisual = v17->CreateVisual;
    rgb.ptr_ = 0LL;
    v20 = CreateVisual(device, (IDCompositionVisual2 **)&rgb);
    v8 = v20;
    if ( v20 < 0 )
    {
      v78 = 137;
    }
    else
    {
      v20 = ((__int64 (__fastcall *)(ICallingProcessInfo *, ICallingProcessInfo *))rgb.ptr_->__vftable[3].OpenCallerProcessHandle)(
              rgb.ptr_,
              v14);
      v8 = v20;
      if ( v20 < 0 )
      {
        v78 = 138;
      }
      else
      {
        v20 = v18->AddVisual(v18, (IDCompositionVisual *)rgb.ptr_, 0, 0LL);
        v8 = v20;
        if ( v20 >= 0 )
        {
          v90 = rgb.ptr_;
          if ( rgb.ptr_ )
          {
            rgb.ptr_->AddRef(rgb.ptr_);
            v21 = rgb.ptr_;
            v90 = rgb.ptr_;
            if ( rgb.ptr_ )
            {
              rgb.ptr_ = 0LL;
              v21->Release(v21);
            }
          }
LABEL_19:
          v22 = device->__vftable;
          v23 = v92;
          v24 = 0LL;
          v93 = 0LL;
          v25 = v22->CreateVisual;
          rgb.ptr_ = 0LL;
          v26 = v25(device, (IDCompositionVisual2 **)&rgb);
          v8 = v26;
          if ( v26 < 0 )
          {
            v79 = 137;
          }
          else
          {
            v26 = ((__int64 (__fastcall *)(ICallingProcessInfo *, ICallingProcessInfo *))rgb.ptr_->__vftable[3].OpenCallerProcessHandle)(
                    rgb.ptr_,
                    v14);
            v8 = v26;
            if ( v26 < 0 )
            {
              v79 = 138;
            }
            else
            {
              v26 = v23->AddVisual(v23, (IDCompositionVisual *)rgb.ptr_, 0, 0LL);
              v8 = v26;
              if ( v26 >= 0 )
              {
                v24 = rgb.ptr_;
                v93 = rgb.ptr_;
                if ( rgb.ptr_ )
                {
                  rgb.ptr_->AddRef(rgb.ptr_);
                  v24 = rgb.ptr_;
                  v93 = rgb.ptr_;
                  if ( rgb.ptr_ )
                  {
                    rgb.ptr_ = 0LL;
                    v24->Release(v24);
                  }
                }
                goto LABEL_25;
              }
              v79 = 139;
            }
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v79,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            v26);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&rgb);
          if ( v8 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x5Fu,
              "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              v8);
LABEL_104:
            if ( v90 )
              v90->Release(v90);
            goto LABEL_106;
          }
LABEL_25:
          v27 = device->__vftable;
          v28 = v92;
          v89 = 0LL;
          rgb.ptr_ = 0LL;
          v29 = v27->CreateVisual(device, (IDCompositionVisual2 **)&rgb);
          v8 = v29;
          if ( v29 < 0 )
          {
            v80 = 137;
          }
          else
          {
            v29 = ((__int64 (__fastcall *)(ICallingProcessInfo *, ICallingProcessInfo *))rgb.ptr_->__vftable[3].OpenCallerProcessHandle)(
                    rgb.ptr_,
                    v14);
            v8 = v29;
            if ( v29 < 0 )
            {
              v80 = 138;
            }
            else
            {
              v29 = v28->AddVisual(v28, (IDCompositionVisual *)rgb.ptr_, 0, 0LL);
              v8 = v29;
              if ( v29 >= 0 )
              {
                v89 = rgb.ptr_;
                if ( rgb.ptr_ )
                {
                  rgb.ptr_->AddRef(rgb.ptr_);
                  v30 = rgb.ptr_;
                  v89 = rgb.ptr_;
                  if ( rgb.ptr_ )
                  {
                    rgb.ptr_ = 0LL;
                    v30->Release(v30);
                  }
                }
                goto LABEL_31;
              }
              v80 = 139;
            }
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v80,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            v29);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&rgb);
          if ( v8 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x61u,
              "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              v8);
LABEL_102:
            if ( v93 )
              v93->Release(v93);
            goto LABEL_104;
          }
LABEL_31:
          v31 = device->__vftable;
          v32 = v92;
          v88 = 0LL;
          rgb.ptr_ = 0LL;
          v33 = v31->CreateVisual(device, (IDCompositionVisual2 **)&rgb);
          v8 = v33;
          if ( v33 < 0 )
          {
            v81 = 137;
          }
          else
          {
            v33 = ((__int64 (__fastcall *)(ICallingProcessInfo *, ICallingProcessInfo *))rgb.ptr_->__vftable[3].OpenCallerProcessHandle)(
                    rgb.ptr_,
                    v14);
            v8 = v33;
            if ( v33 < 0 )
            {
              v81 = 138;
            }
            else
            {
              v33 = v32->AddVisual(v32, (IDCompositionVisual *)rgb.ptr_, 0, 0LL);
              v8 = v33;
              if ( v33 >= 0 )
              {
                v88 = rgb.ptr_;
                if ( rgb.ptr_ )
                {
                  rgb.ptr_->AddRef(rgb.ptr_);
                  v34 = rgb.ptr_;
                  v88 = rgb.ptr_;
                  if ( rgb.ptr_ )
                  {
                    rgb.ptr_ = 0LL;
                    v34->Release(v34);
                  }
                }
                goto LABEL_37;
              }
              v81 = 139;
            }
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v81,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            v33);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&rgb);
          if ( v8 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x63u,
              "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              v8);
LABEL_100:
            if ( v89 )
              v89->Release(v89);
            goto LABEL_102;
          }
LABEL_37:
          v35 = device->__vftable;
          v36 = 0LL;
          v37 = 0LL;
          v87.ptr_ = 0LL;
          v38 = v35->CreateScaleTransform(device, (IDCompositionScaleTransform **)&v87);
          v8 = v38;
          if ( v38 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x97u,
              "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              v38);
          }
          else
          {
            v39 = device->__vftable;
            rgb.ptr_ = 0LL;
            v40 = v39->CreateTranslateTransform(device, (IDCompositionTranslateTransform **)&rgb);
            v8 = v40;
            if ( v40 >= 0 )
            {
              v41 = ((__int64 (__fastcall *)(ICallingProcessInfo *))rgb.ptr_->__vftable[1].QueryInterface)(rgb.ptr_);
              v8 = v41;
              if ( v41 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x9Cu,
                  "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                  v41);
              }
              else
              {
                v42 = rgb.ptr_->__vftable[1].Release(rgb.ptr_);
                v8 = v42;
                if ( v42 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    0x9Du,
                    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    v42);
                }
                else
                {
                  v95 = rgb.ptr_;
                  v96 = v87.ptr_;
                  v43 = device->__vftable;
                  root.ptr_ = 0LL;
                  v44 = v43->CreateTransformGroup(
                          device,
                          (IDCompositionTransform **)&v95,
                          2u,
                          (IDCompositionTransform **)&root);
                  v8 = v44;
                  if ( v44 >= 0 )
                  {
                    v45 = rgb.ptr_;
                    v46 = 0LL;
                    v37 = v87.ptr_;
                    v5 = root.ptr_;
                    v87.ptr_ = 0LL;
                    root.ptr_ = 0LL;
                    if ( rgb.ptr_ )
                    {
                      rgb.ptr_ = 0LL;
                      v45->Release(v45);
                      v46 = v87.ptr_;
                    }
                    if ( v46 )
                    {
                      v87.ptr_ = 0LL;
                      v46->Release(v46);
                    }
                    goto LABEL_46;
                  }
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    0xA1u,
                    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    v44);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&root);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rgb);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
LABEL_142:
              if ( v8 < 0 )
              {
                v82 = v8;
                v83 = 107;
                goto LABEL_147;
              }
LABEL_46:
              v47 = ((__int64 (__fastcall *)(ICallingProcessInfo *, IDCompositionVisual2 *))v90->__vftable[1].OpenCallerProcessHandle)(
                      v90,
                      v5);
              v8 = v47;
              if ( v47 < 0 )
              {
                v83 = 108;
              }
              else
              {
                v47 = ((__int64 (__fastcall *)(ICallingProcessInfo *, IDCompositionVisual2 *))v24->__vftable[1].OpenCallerProcessHandle)(
                        v24,
                        v5);
                v8 = v47;
                if ( v47 >= 0 )
                {
                  v48 = device->__vftable;
                  v87.ptr_ = 0LL;
                  v49 = 0LL;
                  v50 = v48->CreateScaleTransform(device, (IDCompositionScaleTransform **)&v87);
                  v8 = v50;
                  if ( v50 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      0x97u,
                      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                      v50);
                  }
                  else
                  {
                    v51 = device->__vftable;
                    rgb.ptr_ = 0LL;
                    v52 = v51->CreateTranslateTransform(device, (IDCompositionTranslateTransform **)&rgb);
                    v8 = v52;
                    if ( v52 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        0x9Au,
                        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                        v52);
                    }
                    else
                    {
                      v53 = ((__int64 (__fastcall *)(ICallingProcessInfo *))rgb.ptr_->__vftable[1].QueryInterface)(rgb.ptr_);
                      v8 = v53;
                      if ( v53 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr_NoOriginate(
                          retaddr,
                          0x9Cu,
                          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                          v53);
                      }
                      else
                      {
                        v54 = rgb.ptr_->__vftable[1].Release(rgb.ptr_);
                        v8 = v54;
                        if ( v54 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr_NoOriginate(
                            retaddr,
                            0x9Du,
                            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                            v54);
                        }
                        else
                        {
                          v95 = rgb.ptr_;
                          v96 = v87.ptr_;
                          v55 = device->__vftable;
                          root.ptr_ = 0LL;
                          v56 = v55->CreateTransformGroup(
                                  device,
                                  (IDCompositionTransform **)&v95,
                                  2u,
                                  (IDCompositionTransform **)&root);
                          v8 = v56;
                          if ( v56 >= 0 )
                          {
                            v57 = rgb.ptr_;
                            v36 = v87.ptr_;
                            v58 = 0LL;
                            v49 = root.ptr_;
                            v87.ptr_ = 0LL;
                            root.ptr_ = 0LL;
                            if ( rgb.ptr_ )
                            {
                              rgb.ptr_ = 0LL;
                              v57->Release(v57);
                              v58 = v87.ptr_;
                            }
                            if ( v58 )
                            {
                              v87.ptr_ = 0LL;
                              v58->Release(v58);
                            }
                            goto LABEL_57;
                          }
                          wil::details::in1diag3::Return_Hr_NoOriginate(
                            retaddr,
                            0xA1u,
                            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                            v56);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&root);
                        }
                      }
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rgb);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
                  if ( v8 < 0 )
                  {
                    v84 = v8;
                    v85 = 113;
                    goto LABEL_159;
                  }
LABEL_57:
                  v59 = ((__int64 (__fastcall *)(ICallingProcessInfo *, IDCompositionVisual2 *))v89->__vftable[1].OpenCallerProcessHandle)(
                          v89,
                          v49);
                  v8 = v59;
                  if ( v59 < 0 )
                  {
                    v85 = 114;
                  }
                  else
                  {
                    v59 = ((__int64 (__fastcall *)(ICallingProcessInfo *, IDCompositionVisual2 *))v88->__vftable[1].OpenCallerProcessHandle)(
                            v88,
                            v49);
                    v8 = v59;
                    if ( v59 >= 0 )
                    {
                      v60 = v94;
                      if ( v94->m_device.ptr_ != device )
                      {
                        device->AddRef(device);
                        v61 = v60->m_device.ptr_;
                        v60->m_device.ptr_ = device;
                        if ( v61 )
                          v61->Release(v61);
                      }
                      v62 = v92;
                      if ( v92 )
                        v92->AddRef(v92);
                      v63 = v60->m_root.ptr_;
                      v60->m_root.ptr_ = v62;
                      if ( v63 )
                        v63->Release(v63);
                      v64 = v90;
                      v90->AddRef(v90);
                      v65 = v60->m_left.ptr_;
                      v60->m_left.ptr_ = (IDCompositionVisual *)v64;
                      if ( v65 )
                        v65->Release(v65);
                      v66 = v93;
                      v93->AddRef(v93);
                      v67 = v60->m_right.ptr_;
                      v60->m_right.ptr_ = (IDCompositionVisual *)v66;
                      if ( v67 )
                        v67->Release(v67);
                      v68 = v89;
                      v89->AddRef(v89);
                      v69 = v60->m_top.ptr_;
                      v60->m_top.ptr_ = (IDCompositionVisual *)v68;
                      if ( v69 )
                        v69->Release(v69);
                      v70 = v88;
                      v88->AddRef(v88);
                      v71 = v60->m_bottom.ptr_;
                      v60->m_bottom.ptr_ = (IDCompositionVisual *)v70;
                      if ( v71 )
                        v71->Release(v71);
                      if ( (ICallingProcessInfo *)v60->m_contentBitmap.ptr_ != v14 )
                      {
                        if ( v14 )
                          v14->AddRef(v14);
                        v72 = v60->m_contentBitmap.ptr_;
                        v60->m_contentBitmap.ptr_ = (IDCompositionSurface *)v14;
                        if ( v72 )
                          v72->Release(v72);
                      }
                      if ( (ITaskService *)v60->m_verticalEdgeScale.ptr_ != v37 )
                      {
                        if ( v37 )
                          v37->AddRef(v37);
                        v73 = v60->m_verticalEdgeScale.ptr_;
                        v60->m_verticalEdgeScale.ptr_ = (IDCompositionScaleTransform *)v37;
                        if ( v73 )
                          v73->Release(v73);
                      }
                      if ( (ITaskService *)v60->m_horizontalEdgeScale.ptr_ != v36 )
                      {
                        if ( v36 )
                          v36->AddRef(v36);
                        v74 = v60->m_horizontalEdgeScale.ptr_;
                        v60->m_horizontalEdgeScale.ptr_ = (IDCompositionScaleTransform *)v36;
                        if ( v74 )
                          v74->Release(v74);
                      }
                      v8 = 0;
                      goto LABEL_90;
                    }
                    v85 = 115;
                  }
                  v84 = v59;
LABEL_159:
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    v85,
                    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    v84);
                  v70 = v88;
LABEL_90:
                  if ( v49 )
                    v49->Release(v49);
                  if ( v36 )
                    v36->Release(v36);
                  goto LABEL_94;
                }
                v83 = 109;
              }
              v82 = v47;
LABEL_147:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v83,
                "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                v82);
              v70 = v88;
LABEL_94:
              if ( v5 )
                v5->Release(v5);
              if ( v37 )
                v37->Release(v37);
              if ( v70 )
                v70->Release(v70);
              goto LABEL_100;
            }
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x9Au,
              "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              v40);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rgb);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
          goto LABEL_142;
        }
        v78 = 139;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v78,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v20);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&rgb);
    if ( v8 >= 0 )
      goto LABEL_19;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5Du,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v8);
  }
LABEL_106:
  v75 = v92;
  if ( v92 )
  {
    v92 = 0LL;
    v75->Release(v75);
  }
LABEL_108:
  if ( v14 )
    v14->Release(v14);
  return (unsigned int)v8;
}
