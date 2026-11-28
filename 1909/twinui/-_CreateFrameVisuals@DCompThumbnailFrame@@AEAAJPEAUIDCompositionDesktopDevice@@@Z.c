/*
 * XREFs of ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x18009B290
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x180098E20 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall DCompThumbnailFrame::_CreateFrameVisuals(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2)
{
  float v3; // r10d
  __int64 v4; // r15
  int v5; // r12d
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rsi
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // r14
  int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rsi
  int v22; // eax
  __int64 v23; // rsi
  __int64 v24; // rsi
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rdi
  __int64 v28; // rsi
  __int64 v29; // rdi
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rdx
  int v37; // eax
  int v38; // eax
  __int64 v39; // r14
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rdx
  int v47; // eax
  int v48; // eax
  DCompThumbnailFrame *v49; // r12
  __int64 v50; // rcx
  __int64 v51; // r13
  __int64 v52; // rcx
  __int64 v53; // r13
  __int64 v54; // rcx
  __int64 v55; // r13
  __int64 v56; // rcx
  __int64 v57; // r13
  __int64 v58; // rcx
  __int64 v59; // r13
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // [rsp+48h] [rbp-C0h] BYREF
  int v71[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v72; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v73; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v74; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v75; // [rsp+70h] [rbp-98h] BYREF
  __int64 v76; // [rsp+78h] [rbp-90h] BYREF
  __int64 v77; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v78[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v79; // [rsp+98h] [rbp-70h]
  __int64 v80; // [rsp+A0h] [rbp-68h]
  __int64 v81; // [rsp+A8h] [rbp-60h]
  __int64 v82; // [rsp+B0h] [rbp-58h]
  __int64 v83; // [rsp+B8h] [rbp-50h]
  __int64 v84; // [rsp+C0h] [rbp-48h]
  __int64 v85; // [rsp+C8h] [rbp-40h]
  __int64 v86; // [rsp+D0h] [rbp-38h]
  DCompThumbnailFrame *v87; // [rsp+D8h] [rbp-30h]
  __int64 v88; // [rsp+E0h] [rbp-28h]
  __int64 v89; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v90; // [rsp+F0h] [rbp-18h]
  int v91; // [rsp+F8h] [rbp-10h]
  int v92; // [rsp+FCh] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v88 = -2LL;
  v87 = this;
  v3 = *(float *)this;
  HIBYTE(v71[0]) = (int)(float)(*((float *)this + 1) * 255.0);
  BYTE2(v71[0]) = HIBYTE(v71[0]) * (unsigned int)LOBYTE(v3) / 0xFF;
  BYTE1(v71[0]) = HIBYTE(v71[0]) * HIBYTE(LOWORD(v3)) / 0xFFu;
  LOBYTE(v71[0]) = HIBYTE(v71[0]) * (unsigned int)BYTE2(v3) / 0xFF;
  v4 = 0LL;
  v79 = 0LL;
  v72 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64, __int64, __int64, int, __int64 *))(*(_QWORD *)a2 + 64LL))(
         a2,
         1LL,
         1LL,
         87LL,
         1,
         &v72);
  if ( v5 < 0 )
    goto LABEL_121;
  v6 = v72;
  v73 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, __int64 *))(*(_QWORD *)v72 + 24LL))(
         v72,
         0LL,
         &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
         &v73,
         &v74);
  if ( v5 >= 0 )
  {
    v75 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v73 + 24LL))(v73, &v75);
    v76 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v75 + 320LL))(v75, &v76);
    v89 = v74;
    LODWORD(v90) = 0;
    HIDWORD(v90) = v74 + 1;
    v91 = HIDWORD(v74) + 1;
    v92 = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64 *, int *, int, int))(*(_QWORD *)v76 + 384LL))(
      v76,
      v73,
      0LL,
      &v89,
      v71,
      4,
      4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    v7 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  v9 = v73;
  if ( v73 )
  {
    v73 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v5 < 0 )
  {
LABEL_121:
    v10 = 0LL;
    v11 = v72;
  }
  else
  {
    v10 = v72;
    v11 = 0LL;
  }
  v79 = v10;
  if ( v11 )
  {
    v72 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_118;
  }
  v77 = 0LL;
  v12 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v77);
  v5 = v12;
  if ( v12 >= 0 )
  {
    v13 = v77;
    v14 = 0LL;
    v73 = 0LL;
    v80 = 0LL;
    v70 = 0LL;
    v15 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v70);
    v5 = v15;
    if ( v15 < 0 )
    {
      v66 = 137LL;
    }
    else
    {
      v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v70 + 120LL))(v70, v10);
      v5 = v15;
      if ( v15 < 0 )
      {
        v66 = 138LL;
      }
      else
      {
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 128LL))(v13, v70, 0LL, 0LL);
        v5 = v15;
        if ( v15 >= 0 )
        {
          v16 = v70;
          v73 = v70;
          if ( v70 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 8LL))(v70);
            v16 = v70;
            v73 = v70;
          }
          v80 = v16;
          if ( v16 )
          {
            v70 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          goto LABEL_22;
        }
        v66 = 139LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v66,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v70);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v5);
LABEL_114:
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      goto LABEL_116;
    }
LABEL_22:
    v17 = v77;
    v18 = 0LL;
    v76 = 0LL;
    v81 = 0LL;
    v70 = 0LL;
    v19 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v70);
    v5 = v19;
    if ( v19 < 0 )
    {
      v67 = 137LL;
    }
    else
    {
      v19 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v70 + 120LL))(v70, v10);
      v5 = v19;
      if ( v19 < 0 )
      {
        v67 = 138LL;
      }
      else
      {
        v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 128LL))(v17, v70, 0LL, 0LL);
        v5 = v19;
        if ( v19 >= 0 )
        {
          v18 = v70;
          v76 = v70;
          if ( v70 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 8LL))(v70);
            v18 = v70;
            v76 = v70;
          }
          v81 = v18;
          if ( v18 )
          {
            v70 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          goto LABEL_29;
        }
        v67 = 139LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v67,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v70);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v5);
LABEL_111:
      if ( v18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      v14 = v73;
      goto LABEL_114;
    }
LABEL_29:
    v20 = v77;
    v21 = 0LL;
    v72 = 0LL;
    v82 = 0LL;
    v70 = 0LL;
    v22 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v70);
    v5 = v22;
    if ( v22 < 0 )
    {
      v68 = 137LL;
    }
    else
    {
      v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v70 + 120LL))(v70, v10);
      v5 = v22;
      if ( v22 < 0 )
      {
        v68 = 138LL;
      }
      else
      {
        v22 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 128LL))(v20, v70, 0LL, 0LL);
        v5 = v22;
        if ( v22 >= 0 )
        {
          v23 = v70;
          v72 = v70;
          if ( v70 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 8LL))(v70);
            v23 = v70;
            v72 = v70;
          }
          v82 = v23;
          if ( v23 )
          {
            v70 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
          goto LABEL_36;
        }
        v68 = 139LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v68,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v22);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v70);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x61,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v5);
LABEL_108:
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      v18 = v76;
      goto LABEL_111;
    }
LABEL_36:
    v24 = v77;
    v25 = 0LL;
    v75 = 0LL;
    v83 = 0LL;
    v70 = 0LL;
    v26 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v70);
    v5 = v26;
    if ( v26 < 0 )
    {
      v69 = 137LL;
    }
    else
    {
      v26 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v70 + 120LL))(v70, v10);
      v5 = v26;
      if ( v26 < 0 )
      {
        v69 = 138LL;
      }
      else
      {
        v26 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v24 + 128LL))(v24, v70, 0LL, 0LL);
        v5 = v26;
        if ( v26 >= 0 )
        {
          v27 = v70;
          v75 = v70;
          if ( v70 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 8LL))(v70);
            v27 = v70;
            v75 = v70;
          }
          v83 = v27;
          if ( v27 )
          {
            v70 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
          }
          goto LABEL_43;
        }
        v69 = 139LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v69,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v26);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v70);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v5);
LABEL_105:
      if ( v25 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      v21 = v72;
      goto LABEL_108;
    }
LABEL_43:
    v28 = 0LL;
    v84 = 0LL;
    v85 = 0LL;
    v29 = 0LL;
    *(_QWORD *)v71 = 0LL;
    v30 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, int *))(*(_QWORD *)a2 + 88LL))(a2, v71);
    v5 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x97,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v30);
    }
    else
    {
      v70 = 0LL;
      v31 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &v70);
      v5 = v31;
      if ( v31 >= 0 )
      {
        v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v70 + 32LL))(v70);
        v5 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9C,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v32);
        }
        else
        {
          v33 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v70 + 48LL))(v70);
          v5 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9D,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v33);
          }
          else
          {
            v78[0] = v70;
            v78[1] = *(_QWORD *)v71;
            v74 = 0LL;
            v34 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD *, __int64, __int64 *))(*(_QWORD *)a2 + 120LL))(
                    a2,
                    v78,
                    2LL,
                    &v74);
            v5 = v34;
            if ( v34 >= 0 )
            {
              v28 = *(_QWORD *)v71;
              v35 = 0LL;
              *(_QWORD *)v71 = 0LL;
              v84 = v28;
              v4 = v74;
              v74 = 0LL;
              v85 = v4;
              v36 = v70;
              if ( v70 )
              {
                v70 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
                v35 = *(_QWORD *)v71;
              }
              if ( v35 )
              {
                *(_QWORD *)v71 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
              }
              goto LABEL_52;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA1,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v34);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v71);
LABEL_151:
        if ( v5 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6B,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v5);
          goto LABEL_100;
        }
LABEL_52:
        v37 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v73 + 56LL))(v73, v4);
        v5 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6C,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v37);
        }
        else
        {
          v38 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 56LL))(v18, v4);
          v5 = v38;
          if ( v38 >= 0 )
          {
            v86 = 0LL;
            v39 = 0LL;
            v78[0] = 0LL;
            *(_QWORD *)v71 = 0LL;
            v40 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, int *))(*(_QWORD *)a2 + 88LL))(
                    a2,
                    v71);
            v5 = v40;
            if ( v40 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x97,
                (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                (const char *)(unsigned int)v40);
            }
            else
            {
              v70 = 0LL;
              v41 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(*(_QWORD *)a2 + 80LL))(
                      a2,
                      &v70);
              v5 = v41;
              if ( v41 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x9A,
                  (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                  (const char *)(unsigned int)v41);
              }
              else
              {
                v42 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v70 + 32LL))(v70);
                v5 = v42;
                if ( v42 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x9C,
                    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    (const char *)(unsigned int)v42);
                }
                else
                {
                  v43 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v70 + 48LL))(v70);
                  v5 = v43;
                  if ( v43 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x9D,
                      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                      (const char *)(unsigned int)v43);
                  }
                  else
                  {
                    v89 = v70;
                    v90 = *(_QWORD *)v71;
                    v74 = 0LL;
                    v44 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *, __int64, __int64 *))(*(_QWORD *)a2 + 120LL))(
                            a2,
                            &v89,
                            2LL,
                            &v74);
                    v5 = v44;
                    if ( v44 >= 0 )
                    {
                      v29 = *(_QWORD *)v71;
                      v45 = 0LL;
                      *(_QWORD *)v71 = 0LL;
                      v86 = v29;
                      v39 = v74;
                      v74 = 0LL;
                      v78[0] = v39;
                      v46 = v70;
                      if ( v70 )
                      {
                        v70 = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
                        v45 = *(_QWORD *)v71;
                      }
                      if ( v45 )
                      {
                        *(_QWORD *)v71 = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
                      }
                      goto LABEL_63;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xA1,
                      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                      (const char *)(unsigned int)v44);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
                  }
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v71);
            if ( v5 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x71,
                (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                (const char *)(unsigned int)v5);
LABEL_96:
              if ( v39 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
              if ( v29 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
              goto LABEL_100;
            }
LABEL_63:
            v47 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v72 + 56LL))(v72, v39);
            v5 = v47;
            if ( v47 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x72,
                (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                (const char *)(unsigned int)v47);
            }
            else
            {
              v48 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v75 + 56LL))(v75, v39);
              v5 = v48;
              if ( v48 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x73,
                  (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                  (const char *)(unsigned int)v48);
              }
              else
              {
                v49 = v87;
                if ( *((struct IDCompositionDesktopDevice **)v87 + 6) != a2 )
                {
                  (*(void (__fastcall **)(struct IDCompositionDesktopDevice *))(*(_QWORD *)a2 + 8LL))(a2);
                  v50 = *((_QWORD *)v49 + 6);
                  *((_QWORD *)v49 + 6) = a2;
                  if ( v50 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
                }
                v51 = v77;
                if ( v77 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 8LL))(v77);
                v52 = *((_QWORD *)v49 + 8);
                *((_QWORD *)v49 + 8) = v51;
                if ( v52 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
                v53 = v73;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 8LL))(v73);
                v54 = *((_QWORD *)v49 + 12);
                *((_QWORD *)v49 + 12) = v53;
                if ( v54 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
                v55 = v76;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 8LL))(v76);
                v56 = *((_QWORD *)v49 + 10);
                *((_QWORD *)v49 + 10) = v55;
                if ( v56 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
                v57 = v72;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 8LL))(v72);
                v58 = *((_QWORD *)v49 + 9);
                *((_QWORD *)v49 + 9) = v57;
                if ( v58 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
                v59 = v75;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 8LL))(v75);
                v60 = *((_QWORD *)v49 + 11);
                *((_QWORD *)v49 + 11) = v59;
                if ( v60 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
                v61 = *((_QWORD *)v49 + 7);
                if ( v61 != v10 )
                {
                  if ( v10 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
                    v61 = *((_QWORD *)v49 + 7);
                  }
                  *((_QWORD *)v49 + 7) = v10;
                  if ( v61 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
                }
                v62 = *((_QWORD *)v49 + 13);
                if ( v62 != v28 )
                {
                  if ( v28 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
                    v62 = *((_QWORD *)v49 + 13);
                  }
                  *((_QWORD *)v49 + 13) = v28;
                  if ( v62 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
                }
                v63 = *((_QWORD *)v49 + 14);
                if ( v63 != v29 )
                {
                  if ( v29 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
                    v63 = *((_QWORD *)v49 + 14);
                  }
                  *((_QWORD *)v49 + 14) = v29;
                  if ( v63 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
                }
                v5 = 0;
              }
            }
            goto LABEL_96;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6D,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v38);
        }
LABEL_100:
        if ( v4 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        if ( v28 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        v25 = v75;
        goto LABEL_105;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v71);
    goto LABEL_151;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5A,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    (const char *)(unsigned int)v12);
LABEL_116:
  v64 = v77;
  if ( v77 )
  {
    v77 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
  }
LABEL_118:
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v5;
}
