/*
 * XREFs of ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1800494B0
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18004BA90 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailFrame::_CreateFrameVisuals(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2)
{
  float v2; // r9d
  float v3; // xmm0_4
  __int64 v5; // r15
  __int64 v6; // rax
  int v7; // r12d
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(struct IDCompositionDesktopDevice *, int *); // rax
  int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // r14
  __int64 (__fastcall *v24)(struct IDCompositionDesktopDevice *, int *); // rax
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rdi
  int v28; // eax
  __int64 v29; // rdi
  __int64 v30; // rax
  __int64 v31; // rdi
  int v32; // eax
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rdi
  __int64 v36; // rsi
  int v37; // eax
  __int64 v38; // rax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  __int64 v42; // rax
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rax
  __int64 v48; // r14
  int v49; // eax
  __int64 v50; // rax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  __int64 v54; // rax
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // eax
  DCompThumbnailFrame *v59; // r12
  __int64 v60; // rcx
  __int64 v61; // r13
  __int64 v62; // rcx
  __int64 v63; // r13
  __int64 v64; // rcx
  __int64 v65; // r13
  __int64 v66; // rcx
  __int64 v67; // r13
  __int64 v68; // rcx
  __int64 v69; // r13
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rdx
  unsigned __int64 v81; // r9
  __int64 v82; // rdx
  unsigned __int64 v83; // r9
  __int64 v84; // rdx
  int v85[2]; // [rsp+48h] [rbp-59h] BYREF
  _QWORD *v86; // [rsp+50h] [rbp-51h] BYREF
  __int64 v87; // [rsp+58h] [rbp-49h] BYREF
  __int64 v88; // [rsp+60h] [rbp-41h] BYREF
  __int64 v89; // [rsp+68h] [rbp-39h] BYREF
  __int64 v90; // [rsp+70h] [rbp-31h] BYREF
  __int64 v91; // [rsp+78h] [rbp-29h] BYREF
  __int64 v92; // [rsp+80h] [rbp-21h] BYREF
  DCompThumbnailFrame *v93; // [rsp+88h] [rbp-19h]
  __int64 v94; // [rsp+90h] [rbp-11h] BYREF
  _QWORD *v95; // [rsp+98h] [rbp-9h]
  int v96; // [rsp+A0h] [rbp-1h]
  int v97; // [rsp+A4h] [rbp+3h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v2 = *(float *)this;
  v3 = *((float *)this + 1) * 255.0;
  v93 = this;
  LOBYTE(v85[0]) = 0;
  v5 = 0LL;
  v86 = 0LL;
  HIBYTE(v85[0]) = (int)v3;
  BYTE2(v85[0]) = HIBYTE(v85[0]) * (unsigned int)LOBYTE(v2) / 0xFF;
  BYTE1(v85[0]) = HIBYTE(v85[0]) * (unsigned int)BYTE1(v2) / 0xFF;
  v6 = *(_QWORD *)a2;
  LOBYTE(v85[0]) = HIBYTE(v85[0]) * (unsigned int)BYTE2(v2) / 0xFF;
  v7 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64, __int64, __int64, int, _QWORD **))(v6 + 64))(
         a2,
         1LL,
         1LL,
         87LL,
         1,
         &v86);
  if ( v7 < 0 )
    goto LABEL_111;
  v8 = (__int64)v86;
  v9 = *v86;
  v87 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, GUID *, __int64 *, __int64 *))(v9 + 24))(
         v86,
         0LL,
         &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
         &v87,
         &v92);
  if ( v7 >= 0 )
  {
    v88 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v87 + 24LL))(v87, &v88);
    v89 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v88 + 320LL))(v88, &v89);
    v94 = v92;
    LODWORD(v95) = 0;
    HIDWORD(v95) = v92 + 1;
    v96 = HIDWORD(v92) + 1;
    v97 = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64 *, int *, int, int))(*(_QWORD *)v89 + 384LL))(
      v89,
      v87,
      0LL,
      &v94,
      v85,
      4,
      4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
    v10 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = v88;
    if ( v88 )
    {
      v88 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  v12 = v87;
  if ( v87 )
  {
    v87 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v7 < 0 )
  {
LABEL_111:
    v76 = (__int64)v86;
    v13 = 0LL;
    if ( v86 )
    {
      v86 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
    }
  }
  else
  {
    v13 = (__int64)v86;
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      87LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_108;
  }
  v14 = *(_QWORD *)a2;
  v91 = 0LL;
  v15 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(v14 + 48))(a2, &v91);
  v7 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      90LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v15);
  }
  else
  {
    v16 = *(_QWORD *)a2;
    v17 = v91;
    v89 = 0LL;
    v18 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, int *))(v16 + 48);
    *(_QWORD *)v85 = 0LL;
    v19 = v18(a2, v85);
    v7 = v19;
    if ( v19 < 0 )
    {
      v77 = 137LL;
    }
    else
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v85 + 120LL))(*(_QWORD *)v85, v13);
      v7 = v19;
      if ( v19 < 0 )
      {
        v77 = 138LL;
      }
      else
      {
        v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v17 + 128LL))(
                v17,
                *(_QWORD *)v85,
                0LL,
                0LL);
        v7 = v19;
        if ( v19 >= 0 )
        {
          v89 = *(_QWORD *)v85;
          if ( *(_QWORD *)v85 )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v85 + 8LL))(*(_QWORD *)v85);
            v20 = *(_QWORD *)v85;
            v89 = *(_QWORD *)v85;
            if ( *(_QWORD *)v85 )
            {
              *(_QWORD *)v85 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
            }
          }
LABEL_19:
          v21 = *(_QWORD *)a2;
          v22 = v91;
          v23 = 0LL;
          v92 = 0LL;
          v24 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, int *))(v21 + 48);
          *(_QWORD *)v85 = 0LL;
          v25 = v24(a2, v85);
          v7 = v25;
          if ( v25 < 0 )
          {
            v78 = 137LL;
          }
          else
          {
            v25 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v85 + 120LL))(*(_QWORD *)v85, v13);
            v7 = v25;
            if ( v25 < 0 )
            {
              v78 = 138LL;
            }
            else
            {
              v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v22 + 128LL))(
                      v22,
                      *(_QWORD *)v85,
                      0LL,
                      0LL);
              v7 = v25;
              if ( v25 >= 0 )
              {
                v23 = *(_QWORD *)v85;
                v92 = *(_QWORD *)v85;
                if ( *(_QWORD *)v85 )
                {
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v85 + 8LL))(*(_QWORD *)v85);
                  v23 = *(_QWORD *)v85;
                  v92 = *(_QWORD *)v85;
                  if ( *(_QWORD *)v85 )
                  {
                    *(_QWORD *)v85 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
                  }
                }
                goto LABEL_25;
              }
              v78 = 139LL;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v78,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v25);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v85);
          if ( v7 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              95LL,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v7);
LABEL_104:
            if ( v89 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
            goto LABEL_106;
          }
LABEL_25:
          v26 = *(_QWORD *)a2;
          v27 = v91;
          v88 = 0LL;
          *(_QWORD *)v85 = 0LL;
          v28 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, int *))(v26 + 48))(a2, v85);
          v7 = v28;
          if ( v28 < 0 )
          {
            v79 = 137LL;
          }
          else
          {
            v28 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v85 + 120LL))(*(_QWORD *)v85, v13);
            v7 = v28;
            if ( v28 < 0 )
            {
              v79 = 138LL;
            }
            else
            {
              v28 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v27 + 128LL))(
                      v27,
                      *(_QWORD *)v85,
                      0LL,
                      0LL);
              v7 = v28;
              if ( v28 >= 0 )
              {
                v88 = *(_QWORD *)v85;
                if ( *(_QWORD *)v85 )
                {
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v85 + 8LL))(*(_QWORD *)v85);
                  v29 = *(_QWORD *)v85;
                  v88 = *(_QWORD *)v85;
                  if ( *(_QWORD *)v85 )
                  {
                    *(_QWORD *)v85 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                  }
                }
                goto LABEL_31;
              }
              v79 = 139LL;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v79,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v28);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v85);
          if ( v7 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              97LL,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v7);
LABEL_102:
            if ( v92 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
            goto LABEL_104;
          }
LABEL_31:
          v30 = *(_QWORD *)a2;
          v31 = v91;
          v87 = 0LL;
          *(_QWORD *)v85 = 0LL;
          v32 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, int *))(v30 + 48))(a2, v85);
          v7 = v32;
          if ( v32 < 0 )
          {
            v80 = 137LL;
          }
          else
          {
            v32 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v85 + 120LL))(*(_QWORD *)v85, v13);
            v7 = v32;
            if ( v32 < 0 )
            {
              v80 = 138LL;
            }
            else
            {
              v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v31 + 128LL))(
                      v31,
                      *(_QWORD *)v85,
                      0LL,
                      0LL);
              v7 = v32;
              if ( v32 >= 0 )
              {
                v87 = *(_QWORD *)v85;
                if ( *(_QWORD *)v85 )
                {
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v85 + 8LL))(*(_QWORD *)v85);
                  v33 = *(_QWORD *)v85;
                  v87 = *(_QWORD *)v85;
                  if ( *(_QWORD *)v85 )
                  {
                    *(_QWORD *)v85 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
                  }
                }
                goto LABEL_37;
              }
              v80 = 139LL;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v80,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v32);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v85);
          if ( v7 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              99LL,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v7);
LABEL_100:
            if ( v88 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
            goto LABEL_102;
          }
LABEL_37:
          v34 = *(_QWORD *)a2;
          v35 = 0LL;
          v36 = 0LL;
          v86 = 0LL;
          v37 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD **))(v34 + 88))(a2, &v86);
          v7 = v37;
          if ( v37 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              151LL,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v37);
          }
          else
          {
            v38 = *(_QWORD *)a2;
            *(_QWORD *)v85 = 0LL;
            v39 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, int *))(v38 + 80))(a2, v85);
            v7 = v39;
            if ( v39 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                154LL,
                (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                (const char *)(unsigned int)v39);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v85);
            }
            else
            {
              v40 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v85 + 32LL))(*(_QWORD *)v85);
              v7 = v40;
              if ( v40 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  156LL,
                  (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                  (const char *)(unsigned int)v40);
              }
              else
              {
                v41 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v85 + 48LL))(*(_QWORD *)v85);
                v7 = v41;
                if ( v41 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    157LL,
                    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    (const char *)(unsigned int)v41);
                }
                else
                {
                  v94 = *(_QWORD *)v85;
                  v95 = v86;
                  v42 = *(_QWORD *)a2;
                  v90 = 0LL;
                  v43 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *, __int64, __int64 *))(v42 + 120))(
                          a2,
                          &v94,
                          2LL,
                          &v90);
                  v7 = v43;
                  if ( v43 >= 0 )
                  {
                    v44 = *(_QWORD *)v85;
                    v45 = 0LL;
                    v36 = (__int64)v86;
                    v5 = v90;
                    v86 = 0LL;
                    v90 = 0LL;
                    if ( *(_QWORD *)v85 )
                    {
                      *(_QWORD *)v85 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
                      v45 = (__int64)v86;
                    }
                    if ( v45 )
                    {
                      v86 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
                    }
                    goto LABEL_46;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    161LL,
                    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    (const char *)(unsigned int)v43);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v90);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v85);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
          if ( v7 < 0 )
          {
            v81 = (unsigned int)v7;
            v82 = 107LL;
            goto LABEL_146;
          }
LABEL_46:
          v46 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v89 + 56LL))(v89, v5);
          v7 = v46;
          if ( v46 < 0 )
          {
            v82 = 108LL;
          }
          else
          {
            v46 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 56LL))(v23, v5);
            v7 = v46;
            if ( v46 >= 0 )
            {
              v47 = *(_QWORD *)a2;
              v86 = 0LL;
              v48 = 0LL;
              v49 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD **))(v47 + 88))(a2, &v86);
              v7 = v49;
              if ( v49 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  151LL,
                  (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                  (const char *)(unsigned int)v49);
              }
              else
              {
                v50 = *(_QWORD *)a2;
                *(_QWORD *)v85 = 0LL;
                v51 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, int *))(v50 + 80))(a2, v85);
                v7 = v51;
                if ( v51 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    154LL,
                    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    (const char *)(unsigned int)v51);
                }
                else
                {
                  v52 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v85 + 32LL))(*(_QWORD *)v85);
                  v7 = v52;
                  if ( v52 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      156LL,
                      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                      (const char *)(unsigned int)v52);
                  }
                  else
                  {
                    v53 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v85 + 48LL))(*(_QWORD *)v85);
                    v7 = v53;
                    if ( v53 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        157LL,
                        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                        (const char *)(unsigned int)v53);
                    }
                    else
                    {
                      v94 = *(_QWORD *)v85;
                      v95 = v86;
                      v54 = *(_QWORD *)a2;
                      v90 = 0LL;
                      v55 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *, __int64, __int64 *))(v54 + 120))(
                              a2,
                              &v94,
                              2LL,
                              &v90);
                      v7 = v55;
                      if ( v55 >= 0 )
                      {
                        v56 = *(_QWORD *)v85;
                        v35 = (__int64)v86;
                        v57 = 0LL;
                        v48 = v90;
                        v86 = 0LL;
                        v90 = 0LL;
                        if ( *(_QWORD *)v85 )
                        {
                          *(_QWORD *)v85 = 0LL;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
                          v57 = (__int64)v86;
                        }
                        if ( v57 )
                        {
                          v86 = 0LL;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
                        }
                        goto LABEL_57;
                      }
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        161LL,
                        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                        (const char *)(unsigned int)v55);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v90);
                    }
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v85);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
              if ( v7 < 0 )
              {
                v83 = (unsigned int)v7;
                v84 = 113LL;
                goto LABEL_158;
              }
LABEL_57:
              v58 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v88 + 56LL))(v88, v48);
              v7 = v58;
              if ( v58 < 0 )
              {
                v84 = 114LL;
              }
              else
              {
                v58 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v87 + 56LL))(v87, v48);
                v7 = v58;
                if ( v58 >= 0 )
                {
                  v59 = v93;
                  if ( *((struct IDCompositionDesktopDevice **)v93 + 6) != a2 )
                  {
                    (*(void (__fastcall **)(struct IDCompositionDesktopDevice *))(*(_QWORD *)a2 + 8LL))(a2);
                    v60 = *((_QWORD *)v59 + 6);
                    *((_QWORD *)v59 + 6) = a2;
                    if ( v60 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
                  }
                  v61 = v91;
                  if ( v91 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 8LL))(v91);
                  v62 = *((_QWORD *)v59 + 8);
                  *((_QWORD *)v59 + 8) = v61;
                  if ( v62 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
                  v63 = v89;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 8LL))(v89);
                  v64 = *((_QWORD *)v59 + 12);
                  *((_QWORD *)v59 + 12) = v63;
                  if ( v64 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
                  v65 = v92;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 8LL))(v92);
                  v66 = *((_QWORD *)v59 + 10);
                  *((_QWORD *)v59 + 10) = v65;
                  if ( v66 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
                  v67 = v88;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 8LL))(v88);
                  v68 = *((_QWORD *)v59 + 9);
                  *((_QWORD *)v59 + 9) = v67;
                  if ( v68 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
                  v69 = v87;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 8LL))(v87);
                  v70 = *((_QWORD *)v59 + 11);
                  *((_QWORD *)v59 + 11) = v69;
                  if ( v70 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
                  v71 = *((_QWORD *)v59 + 7);
                  if ( v71 != v13 )
                  {
                    if ( v13 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
                      v71 = *((_QWORD *)v59 + 7);
                    }
                    *((_QWORD *)v59 + 7) = v13;
                    if ( v71 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
                  }
                  v72 = *((_QWORD *)v59 + 13);
                  if ( v72 != v36 )
                  {
                    if ( v36 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 8LL))(v36);
                      v72 = *((_QWORD *)v59 + 13);
                    }
                    *((_QWORD *)v59 + 13) = v36;
                    if ( v72 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
                  }
                  v73 = *((_QWORD *)v59 + 14);
                  if ( v73 != v35 )
                  {
                    if ( v35 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 8LL))(v35);
                      v73 = *((_QWORD *)v59 + 14);
                    }
                    *((_QWORD *)v59 + 14) = v35;
                    if ( v73 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
                  }
                  v7 = 0;
                  goto LABEL_90;
                }
                v84 = 115LL;
              }
              v83 = (unsigned int)v58;
LABEL_158:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v84,
                (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                (const char *)v83);
              v69 = v87;
LABEL_90:
              if ( v48 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
              if ( v35 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
              goto LABEL_94;
            }
            v82 = 109LL;
          }
          v81 = (unsigned int)v46;
LABEL_146:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v82,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)v81);
          v69 = v87;
LABEL_94:
          if ( v5 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
          if ( v36 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
          if ( v69 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
          goto LABEL_100;
        }
        v77 = 139LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v77,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v85);
    if ( v7 >= 0 )
      goto LABEL_19;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      93LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v7);
  }
LABEL_106:
  v74 = v91;
  if ( v91 )
  {
    v91 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
  }
LABEL_108:
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return (unsigned int)v7;
}
