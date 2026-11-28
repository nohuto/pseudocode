/*
 * XREFs of ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x180553F3C
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x180553E18 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180551DAC (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x180552A70 (-AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x1805538B8 (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAU.c)
 *     ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXPEBG@Z @ 0x180555F14 (-SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  int v7; // ebx
  __int64 v8; // rbx
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 v12; // rsi
  __int64 v13; // rdx
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rbx
  int v28; // eax
  __int64 v29; // rbx
  unsigned int v30; // r8d
  HSTRING_HEADER *v31; // rax
  int v32; // eax
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rbx
  unsigned int v36; // r8d
  HSTRING_HEADER *v37; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v38; // rbx
  int v39; // eax
  __int64 v40; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v42; // rbx
  unsigned int v43; // r8d
  HSTRING_HEADER *v44; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v45; // rbx
  PCWSTR v46; // rax
  __int64 v47; // rbx
  unsigned int v48; // r8d
  HSTRING_HEADER *v49; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v50; // rbx
  PCWSTR v51; // rax
  _WORD *v52; // rax
  _WORD *v53; // rax
  __int64 v54; // rbx
  unsigned int v55; // r8d
  HSTRING_HEADER *v56; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v57; // rbx
  PCWSTR v58; // rax
  __int64 v59; // rbx
  unsigned int v60; // r8d
  HSTRING_HEADER *v61; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v62; // rbx
  PCWSTR v63; // rax
  __int64 v64; // rbx
  unsigned int v65; // r8d
  HSTRING_HEADER *v66; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v67; // rcx
  void *v68; // r14
  DWORD LastError; // ebx
  struct Windows::Services::TargetedContent::ITargetedContentValue *v70; // rdx
  int HBitmapFromTargetedContentValue; // eax
  __int64 v72; // rbx
  unsigned int v73; // r8d
  HSTRING_HEADER *v74; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v75; // rcx
  void *v76; // r14
  DWORD v77; // ebx
  struct Windows::Services::TargetedContent::ITargetedContentValue *v78; // rdx
  int v79; // eax
  __int64 v80; // rbx
  unsigned int v81; // r8d
  HSTRING_HEADER *v82; // rax
  int v83; // eax
  __int64 v84; // rbx
  unsigned int v85; // r8d
  HSTRING_HEADER *v86; // rax
  int v87; // eax
  __int64 v88; // rbx
  unsigned int v89; // r8d
  HSTRING_HEADER *v90; // rax
  int v91; // eax
  __int64 v92; // rbx
  unsigned int v93; // r8d
  HSTRING_HEADER *v94; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v95; // rbx
  const unsigned __int16 *v96; // rax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-59h] BYREF
  __int64 v99; // [rsp+38h] [rbp-41h]
  HSTRING string; // [rsp+40h] [rbp-39h] BYREF
  struct Windows::Services::TargetedContent::ITargetedContentValue *v101; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v102[8]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v103; // [rsp+58h] [rbp-21h] BYREF
  __int64 v104; // [rsp+60h] [rbp-19h] BYREF
  __int64 v105; // [rsp+68h] [rbp-11h] BYREF
  __int64 v106; // [rsp+70h] [rbp-9h] BYREF
  __int64 v107; // [rsp+78h] [rbp-1h] BYREF
  __int64 v108; // [rsp+80h] [rbp+7h] BYREF
  __int64 v109; // [rsp+88h] [rbp+Fh] BYREF
  int v110; // [rsp+90h] [rbp+17h] BYREF
  int v111; // [rsp+94h] [rbp+1Bh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  string = (HSTRING)a2;
  v109 = 0LL;
  v99 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v5 = v99;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v109);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, &v109);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v8 = v109;
    v108 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v108);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&string, v9);
    v11 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v8 + 48LL))(
            v8,
            v10[1].Reserved.Reserved1,
            &v108);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB7,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v11);
LABEL_112:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v108);
      goto LABEL_113;
    }
    v105 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v105);
    v12 = v108;
    v7 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(v108);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, &v105);
    if ( v7 < 0 )
    {
      v13 = 187LL;
LABEL_13:
      v15 = (unsigned int)v7;
      goto LABEL_14;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v105 + 64LL))(v105, &v110);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = (unsigned int)v14;
      v13 = 190LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v15);
LABEL_111:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v105);
      goto LABEL_112;
    }
    if ( v110 != 2 )
    {
      v7 = -2147019873;
      v13 = 191LL;
      goto LABEL_13;
    }
    v16 = v105;
    v107 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 72LL))(v16, &v107);
    v7 = v17;
    if ( v17 < 0 )
    {
      v18 = (unsigned int)v17;
      v19 = 194LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v18);
LABEL_110:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
      goto LABEL_111;
    }
    v20 = v107;
    if ( !v107 )
    {
      v7 = -2147023728;
      v19 = 195LL;
      v18 = 2147943568LL;
      goto LABEL_19;
    }
    v104 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v104);
    v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 96LL))(v20, &v104);
    v7 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 198LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v22);
LABEL_109:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v104);
      goto LABEL_110;
    }
    v24 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v104 + 56LL))(v104, &v111);
    v7 = v24;
    if ( v24 < 0 )
    {
      v22 = (unsigned int)v24;
      v23 = 201LL;
      goto LABEL_26;
    }
    if ( v111 != 1 )
    {
      v7 = -2147024809;
      v23 = 202LL;
      v22 = 2147942487LL;
      goto LABEL_26;
    }
    v25 = v104;
    v106 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v106);
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 48LL))(v25, 0LL, &v106);
    v7 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCD,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v26);
LABEL_108:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v106);
      goto LABEL_109;
    }
    v27 = v106;
    v103 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v103);
    v28 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 80LL))(v27, &v103);
    v7 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD0,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v28);
LABEL_107:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v103);
      goto LABEL_108;
    }
    v29 = v103;
    v101 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
    v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)off_1805B4FC0,
            v30);
    if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v29 + 48LL))(
           v29,
           v31[1].Reserved.Reserved1,
           &v101) >= 0 )
    {
      *(double *)&string = 0.0;
      v32 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v101 + 80LL))(
              v101,
              &string);
      v7 = v32;
      if ( v32 < 0 )
      {
        v33 = (unsigned int)v32;
        v34 = 214LL;
LABEL_105:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v34,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)v33);
        goto LABEL_106;
      }
      *(_DWORD *)this = (int)*(double *)&string;
    }
    v35 = v103;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
    v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_1805B5018,
            v36);
    if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v35 + 48LL))(
           v35,
           v37[1].Reserved.Reserved1,
           &v101) >= 0 )
    {
      v38 = v101;
      *(double *)&string = 0.0;
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v39 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v38 + 64LL))(
              v38,
              &string);
      v7 = v39;
      if ( v39 < 0 )
      {
        v40 = 221LL;
LABEL_100:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v40,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v39);
        WindowsDeleteString(string);
LABEL_106:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
        goto LABEL_107;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v39 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 56,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v39;
      if ( v39 < 0 )
      {
        v40 = 222LL;
        goto LABEL_100;
      }
      WindowsDeleteString(string);
    }
    v42 = v103;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
    v44 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)off_1805B5000,
            v43);
    if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v42 + 48LL))(
           v42,
           v44[1].Reserved.Reserved1,
           &v101) >= 0 )
    {
      v45 = v101;
      *(double *)&string = 0.0;
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v39 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v45 + 64LL))(
              v45,
              &string);
      v7 = v39;
      if ( v39 < 0 )
      {
        v40 = 228LL;
        goto LABEL_100;
      }
      v46 = WindowsGetStringRawBuffer(string, 0LL);
      v39 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 80,
              (__int64)v46,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v39;
      if ( v39 < 0 )
      {
        v40 = 229LL;
        goto LABEL_100;
      }
      WindowsDeleteString(string);
    }
    v47 = v103;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
    v49 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)off_1805B4FC8,
            v48);
    if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v47 + 48LL))(
           v47,
           v49[1].Reserved.Reserved1,
           &v101) >= 0 )
    {
      v50 = v101;
      *(double *)&string = 0.0;
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v39 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v50 + 64LL))(
              v50,
              &string);
      v7 = v39;
      if ( v39 < 0 )
      {
        v40 = 235LL;
        goto LABEL_100;
      }
      v51 = WindowsGetStringRawBuffer(string, 0LL);
      v39 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 152,
              (__int64)v51,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v39;
      if ( v39 < 0 )
      {
        v40 = 236LL;
        goto LABEL_100;
      }
      v39 = Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
              this,
              *((const unsigned __int16 **)this + 19),
              a3);
      v7 = v39;
      if ( v39 < 0 )
      {
        v40 = 237LL;
        goto LABEL_100;
      }
      WindowsDeleteString(string);
    }
    v52 = (_WORD *)*((_QWORD *)this + 7);
    if ( v52 && *v52 || *(_DWORD *)this != 1 )
    {
      v53 = (_WORD *)*((_QWORD *)this + 10);
      if ( v53 && *v53 )
      {
        if ( *((_QWORD *)this + 26) )
        {
          v54 = v103;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
          v56 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1805B5008,
                  v55);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v54 + 48LL))(
                 v54,
                 v56[1].Reserved.Reserved1,
                 &v101) >= 0 )
          {
            v57 = v101;
            *(double *)&string = 0.0;
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v39 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v57 + 64LL))(
                    v57,
                    &string);
            v7 = v39;
            if ( v39 < 0 )
            {
              v40 = 248LL;
              goto LABEL_100;
            }
            v58 = WindowsGetStringRawBuffer(string, 0LL);
            v39 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)this + 104,
                    (__int64)v58,
                    0xFFFFFFFFFFFFFFFFuLL);
            v7 = v39;
            if ( v39 < 0 )
            {
              v40 = 249LL;
              goto LABEL_100;
            }
            WindowsDeleteString(string);
          }
          v59 = v103;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
          v61 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1805B4FE0,
                  v60);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v59 + 48LL))(
                 v59,
                 v61[1].Reserved.Reserved1,
                 &v101) >= 0 )
          {
            v62 = v101;
            *(double *)&string = 0.0;
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v39 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v62 + 64LL))(
                    v62,
                    &string);
            v7 = v39;
            if ( v39 < 0 )
            {
              v40 = 255LL;
              goto LABEL_100;
            }
            v63 = WindowsGetStringRawBuffer(string, 0LL);
            v39 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)this + 128,
                    (__int64)v63,
                    0xFFFFFFFFFFFFFFFFuLL);
            v7 = v39;
            if ( v39 < 0 )
            {
              v40 = 256LL;
              goto LABEL_100;
            }
            WindowsDeleteString(string);
          }
          v64 = v103;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
          v66 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1805B4FF8,
                  v65);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v64 + 48LL))(
                 v64,
                 v66[1].Reserved.Reserved1,
                 &v101) >= 0 )
          {
            v68 = (void *)*((_QWORD *)this + 22);
            if ( v68 )
            {
              LastError = GetLastError();
              DeleteObject(v68);
              SetLastError(LastError);
            }
            v70 = v101;
            *((_QWORD *)this + 22) = 0LL;
            HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                                v67,
                                                v70,
                                                (HBITMAP *)this + 22);
            v7 = HBitmapFromTargetedContentValue;
            if ( HBitmapFromTargetedContentValue < 0 )
            {
              v33 = (unsigned int)HBitmapFromTargetedContentValue;
              v34 = 261LL;
              goto LABEL_105;
            }
          }
          v72 = v103;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
          v74 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1805B5010,
                  v73);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v72 + 48LL))(
                 v72,
                 v74[1].Reserved.Reserved1,
                 &v101) >= 0 )
          {
            v76 = (void *)*((_QWORD *)this + 23);
            if ( v76 )
            {
              v77 = GetLastError();
              DeleteObject(v76);
              SetLastError(v77);
            }
            v78 = v101;
            *((_QWORD *)this + 23) = 0LL;
            v79 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                    v75,
                    v78,
                    (HBITMAP *)this + 23);
            v7 = v79;
            if ( v79 < 0 )
            {
              v33 = (unsigned int)v79;
              v34 = 266LL;
              goto LABEL_105;
            }
          }
          v80 = v103;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
          v82 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1805B4FD8,
                  v81);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v80 + 48LL))(
                 v80,
                 v82[1].Reserved.Reserved1,
                 &v101) >= 0 )
          {
            v83 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v101 + 80LL))(
                    v101,
                    &string);
            v7 = v83;
            if ( v83 < 0 )
            {
              v33 = (unsigned int)v83;
              v34 = 272LL;
              goto LABEL_105;
            }
            *((_DWORD *)this + 49) = (int)*(double *)&string;
          }
          v84 = v103;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
          v86 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1805B4FF0,
                  v85);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v84 + 48LL))(
                 v84,
                 v86[1].Reserved.Reserved1,
                 &v101) >= 0 )
          {
            v87 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v101 + 88LL))(
                    v101,
                    v102);
            v7 = v87;
            if ( v87 < 0 )
            {
              v33 = (unsigned int)v87;
              v34 = 279LL;
              goto LABEL_105;
            }
            *((_BYTE *)this + 192) = v102[0] != 0;
          }
          v88 = v103;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
          v90 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1805B4FE8,
                  v89);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v88 + 48LL))(
                 v88,
                 v90[1].Reserved.Reserved1,
                 &v101) >= 0 )
          {
            v91 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v101 + 88LL))(
                    v101,
                    v102);
            v7 = v91;
            if ( v91 < 0 )
            {
              v33 = (unsigned int)v91;
              v34 = 286LL;
              goto LABEL_105;
            }
            *((_BYTE *)this + 193) = v102[0] != 0;
          }
          v92 = v103;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
          v94 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1805B4FD0,
                  v93);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v92 + 48LL))(
                 v92,
                 v94[1].Reserved.Reserved1,
                 &v101) >= 0 )
          {
            v95 = v101;
            *(double *)&string = 0.0;
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v39 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v95 + 64LL))(
                    v95,
                    &string);
            v7 = v39;
            if ( v39 < 0 )
            {
              v40 = 293LL;
              goto LABEL_100;
            }
            v96 = WindowsGetStringRawBuffer(string, 0LL);
            Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(this, v96);
            WindowsDeleteString(string);
          }
          v7 = 0;
          goto LABEL_106;
        }
        v34 = 243LL;
      }
      else
      {
        v34 = 242LL;
      }
    }
    else
    {
      v34 = 241LL;
    }
    v7 = -2147023728;
    v33 = 2147943568LL;
    goto LABEL_105;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB4,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_113:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v109);
  return (unsigned int)v7;
}
