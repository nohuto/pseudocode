/*
 * XREFs of ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x18057F364
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x18057F22C (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800A206C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AAFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18057CF24 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x18057DD88 (-AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x18057EC18 (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAU.c)
 *     ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z @ 0x180581728 (-SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=27
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PVOID, _QWORD); // rdi
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  void (__fastcall ***v13)(__int64, GUID *, __int64 *); // rdi
  __int64 v14; // rdx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 *); // rdi
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, _QWORD, __int64 *); // rdi
  int v30; // eax
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, __int64 *); // rdi
  int v33; // eax
  __int64 v34; // rbx
  int (__fastcall *v35)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v36; // r8d
  HSTRING_HEADER *v37; // rax
  int v38; // eax
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rbx
  int (__fastcall *v42)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v43; // r8d
  HSTRING_HEADER *v44; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v45; // rbx
  __int64 (__fastcall *v46)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v47; // eax
  __int64 v48; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v50; // rbx
  int (__fastcall *v51)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v52; // r8d
  HSTRING_HEADER *v53; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v54; // rbx
  __int64 (__fastcall *v55)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  const unsigned __int16 *v56; // rax
  __int64 v57; // rbx
  int (__fastcall *v58)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v59; // r8d
  HSTRING_HEADER *v60; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v61; // rbx
  __int64 (__fastcall *v62)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  const unsigned __int16 *v63; // rax
  _WORD *v64; // rax
  _WORD *v65; // rax
  __int64 v66; // rbx
  int (__fastcall *v67)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v68; // r8d
  HSTRING_HEADER *v69; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v70; // rbx
  __int64 (__fastcall *v71)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  const unsigned __int16 *v72; // rax
  __int64 v73; // rbx
  int (__fastcall *v74)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v75; // r8d
  HSTRING_HEADER *v76; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v77; // rbx
  __int64 (__fastcall *v78)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  const unsigned __int16 *v79; // rax
  __int64 v80; // rbx
  int (__fastcall *v81)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v82; // r8d
  HSTRING_HEADER *v83; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v84; // rcx
  void *v85; // r14
  DWORD LastError; // ebx
  int HBitmapFromTargetedContentValue; // eax
  __int64 v88; // rbx
  int (__fastcall *v89)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v90; // r8d
  HSTRING_HEADER *v91; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v92; // rcx
  void *v93; // r14
  DWORD v94; // ebx
  int v95; // eax
  __int64 v96; // rbx
  int (__fastcall *v97)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v98; // r8d
  HSTRING_HEADER *v99; // rax
  int v100; // eax
  __int64 v101; // rbx
  int (__fastcall *v102)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v103; // r8d
  HSTRING_HEADER *v104; // rax
  int v105; // eax
  __int64 v106; // rbx
  int (__fastcall *v107)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v108; // r8d
  HSTRING_HEADER *v109; // rax
  int v110; // eax
  __int64 v111; // rbx
  int (__fastcall *v112)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v113; // r8d
  HSTRING_HEADER *v114; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v115; // rbx
  __int64 (__fastcall *v116)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v117; // eax
  const unsigned __int16 *v118; // rax
  int v119; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-59h] BYREF
  __int64 v122; // [rsp+38h] [rbp-41h]
  HSTRING string; // [rsp+40h] [rbp-39h] BYREF
  struct Windows::Services::TargetedContent::ITargetedContentValue *v124; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v125[8]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v126; // [rsp+58h] [rbp-21h] BYREF
  __int64 v127; // [rsp+60h] [rbp-19h] BYREF
  __int64 v128; // [rsp+68h] [rbp-11h] BYREF
  __int64 v129; // [rsp+70h] [rbp-9h] BYREF
  __int64 v130; // [rsp+78h] [rbp-1h] BYREF
  void (__fastcall ***v131)(__int64, GUID *, __int64 *); // [rsp+80h] [rbp+7h] BYREF
  __int64 v132; // [rsp+88h] [rbp+Fh] BYREF
  int v133; // [rsp+90h] [rbp+17h] BYREF
  int v134; // [rsp+94h] [rbp+1Bh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  string = (HSTRING)a2;
  v132 = 0LL;
  v122 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v5 = v122;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v132);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, &v132);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v131 = 0LL;
    v8 = v132;
    v9 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v132 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v131);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&string, v10);
    v12 = v9(v8, v11[1].Reserved.Reserved1, &v131);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB9,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v12);
LABEL_115:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v131);
      goto LABEL_116;
    }
    v128 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v128);
    v13 = v131;
    v7 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(v131);
    if ( v7 >= 0 )
      v7 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64, GUID *, __int64 *), __int64 *))(*v13)[8])(v13, &v128);
    if ( v7 < 0 )
    {
      v14 = 189LL;
LABEL_13:
      v16 = (unsigned int)v7;
      goto LABEL_14;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v128 + 64LL))(v128, &v133);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = (unsigned int)v15;
      v14 = 192LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v16);
LABEL_114:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v128);
      goto LABEL_115;
    }
    if ( v133 != 2 )
    {
      v7 = -2147019873;
      v14 = 193LL;
      goto LABEL_13;
    }
    v130 = 0LL;
    v17 = v128;
    v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v128 + 72LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v130);
    v19 = v18(v17, &v130);
    v7 = v19;
    if ( v19 < 0 )
    {
      v20 = (unsigned int)v19;
      v21 = 196LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v20);
LABEL_113:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v130);
      goto LABEL_114;
    }
    v22 = v130;
    if ( !v130 )
    {
      v7 = -2147023728;
      v20 = 2147943568LL;
      v21 = 197LL;
      goto LABEL_19;
    }
    v127 = 0LL;
    v23 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v130 + 96LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v127);
    v24 = v23(v22, &v127);
    v7 = v24;
    if ( v24 < 0 )
    {
      v25 = (unsigned int)v24;
      v26 = 200LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v25);
LABEL_112:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v127);
      goto LABEL_113;
    }
    v27 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v127 + 56LL))(v127, &v134);
    v7 = v27;
    if ( v27 < 0 )
    {
      v25 = (unsigned int)v27;
      v26 = 203LL;
      goto LABEL_26;
    }
    if ( v134 != 1 )
    {
      v7 = -2147024809;
      v25 = 2147942487LL;
      v26 = 204LL;
      goto LABEL_26;
    }
    v129 = 0LL;
    v28 = v127;
    v29 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v127 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v129);
    v30 = v29(v28, 0LL, &v129);
    v7 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCF,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v30);
LABEL_111:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v129);
      goto LABEL_112;
    }
    v126 = 0LL;
    v31 = v129;
    v32 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v129 + 80LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v126);
    v33 = v32(v31, &v126);
    v7 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD2,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v33);
LABEL_110:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v126);
      goto LABEL_111;
    }
    v124 = 0LL;
    v34 = v126;
    v35 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v126 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v124);
    v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)off_1805DEAF0,
            v36);
    if ( v35(v34, v37[1].Reserved.Reserved1, &v124) >= 0 )
    {
      *(double *)&string = 0.0;
      v38 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v124 + 80LL))(
              v124,
              &string);
      v7 = v38;
      if ( v38 < 0 )
      {
        v39 = (unsigned int)v38;
        v40 = 216LL;
LABEL_108:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v40,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)v39);
        goto LABEL_109;
      }
      *(_DWORD *)this = (int)*(double *)&string;
    }
    v41 = v126;
    v42 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v126 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v124);
    v44 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)off_1805DEAF8,
            v43);
    if ( v42(v41, v44[1].Reserved.Reserved1, &v124) >= 0 )
    {
      *(double *)&string = 0.0;
      v45 = v124;
      v46 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v124 + 64LL);
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v47 = v46(v45, &string);
      v7 = v47;
      if ( v47 < 0 )
      {
        v48 = 223LL;
LABEL_74:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v48,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v47);
LABEL_101:
        WindowsDeleteString(string);
LABEL_109:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v124);
        goto LABEL_110;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v47 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 56,
              StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v47;
      if ( v47 < 0 )
      {
        v48 = 224LL;
        goto LABEL_74;
      }
      WindowsDeleteString(string);
    }
    v50 = v126;
    v51 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v126 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v124);
    v53 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)off_1805DEB10,
            v52);
    if ( v51(v50, v53[1].Reserved.Reserved1, &v124) >= 0 )
    {
      *(double *)&string = 0.0;
      v54 = v124;
      v55 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v124 + 64LL);
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v47 = v55(v54, &string);
      v7 = v47;
      if ( v47 < 0 )
      {
        v48 = 230LL;
        goto LABEL_74;
      }
      v56 = WindowsGetStringRawBuffer(string, 0LL);
      v47 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 80,
              v56,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v47;
      if ( v47 < 0 )
      {
        v48 = 231LL;
        goto LABEL_74;
      }
      WindowsDeleteString(string);
    }
    v57 = v126;
    v58 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v126 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v124);
    v60 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)off_1805DEAE8,
            v59);
    if ( v58(v57, v60[1].Reserved.Reserved1, &v124) >= 0 )
    {
      *(double *)&string = 0.0;
      v61 = v124;
      v62 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v124 + 64LL);
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v47 = v62(v61, &string);
      v7 = v47;
      if ( v47 < 0 )
      {
        v48 = 237LL;
        goto LABEL_74;
      }
      v63 = WindowsGetStringRawBuffer(string, 0LL);
      v47 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 152,
              v63,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v47;
      if ( v47 < 0 )
      {
        v48 = 238LL;
        goto LABEL_74;
      }
      v47 = Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
              this,
              *((const unsigned __int16 **)this + 19),
              a3);
      v7 = v47;
      if ( v47 < 0 )
      {
        v48 = 239LL;
        goto LABEL_74;
      }
      WindowsDeleteString(string);
    }
    v64 = (_WORD *)*((_QWORD *)this + 7);
    if ( v64 && *v64 || *(_DWORD *)this != 1 )
    {
      v65 = (_WORD *)*((_QWORD *)this + 10);
      if ( v65 && *v65 )
      {
        if ( *((_QWORD *)this + 26) )
        {
          v66 = v126;
          v67 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v126 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v124);
          v69 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1805DEB08,
                  v68);
          if ( v67(v66, v69[1].Reserved.Reserved1, &v124) >= 0 )
          {
            *(double *)&string = 0.0;
            v70 = v124;
            v71 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v124 + 64LL);
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v47 = v71(v70, &string);
            v7 = v47;
            if ( v47 < 0 )
            {
              v48 = 250LL;
              goto LABEL_74;
            }
            v72 = WindowsGetStringRawBuffer(string, 0LL);
            v47 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)this + 104,
                    v72,
                    0xFFFFFFFFFFFFFFFFuLL);
            v7 = v47;
            if ( v47 < 0 )
            {
              v48 = 251LL;
              goto LABEL_74;
            }
            WindowsDeleteString(string);
          }
          v73 = v126;
          v74 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v126 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v124);
          v76 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1805DEAD0,
                  v75);
          if ( v74(v73, v76[1].Reserved.Reserved1, &v124) >= 0 )
          {
            *(double *)&string = 0.0;
            v77 = v124;
            v78 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v124 + 64LL);
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v47 = v78(v77, &string);
            v7 = v47;
            if ( v47 < 0 )
            {
              v48 = 257LL;
              goto LABEL_74;
            }
            v79 = WindowsGetStringRawBuffer(string, 0LL);
            v47 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)this + 128,
                    v79,
                    0xFFFFFFFFFFFFFFFFuLL);
            v7 = v47;
            if ( v47 < 0 )
            {
              v48 = 258LL;
              goto LABEL_74;
            }
            WindowsDeleteString(string);
          }
          v80 = v126;
          v81 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v126 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v124);
          v83 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)&off_1805DEB18,
                  v82);
          if ( v81(v80, v83[1].Reserved.Reserved1, &v124) >= 0 )
          {
            v85 = (void *)*((_QWORD *)this + 22);
            if ( v85 )
            {
              LastError = GetLastError();
              DeleteObject(v85);
              SetLastError(LastError);
            }
            *((_QWORD *)this + 22) = 0LL;
            HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                                v84,
                                                v124,
                                                (HBITMAP *)this + 22);
            v7 = HBitmapFromTargetedContentValue;
            if ( HBitmapFromTargetedContentValue < 0 )
            {
              v39 = (unsigned int)HBitmapFromTargetedContentValue;
              v40 = 263LL;
              goto LABEL_108;
            }
          }
          v88 = v126;
          v89 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v126 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v124);
          v91 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1805DEB00,
                  v90);
          if ( v89(v88, v91[1].Reserved.Reserved1, &v124) >= 0 )
          {
            v93 = (void *)*((_QWORD *)this + 23);
            if ( v93 )
            {
              v94 = GetLastError();
              DeleteObject(v93);
              SetLastError(v94);
            }
            *((_QWORD *)this + 23) = 0LL;
            v95 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                    v92,
                    v124,
                    (HBITMAP *)this + 23);
            v7 = v95;
            if ( v95 < 0 )
            {
              v39 = (unsigned int)v95;
              v40 = 268LL;
              goto LABEL_108;
            }
          }
          v96 = v126;
          v97 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v126 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v124);
          v99 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1805DEAD8,
                  v98);
          if ( v97(v96, v99[1].Reserved.Reserved1, &v124) >= 0 )
          {
            v100 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v124 + 80LL))(
                     v124,
                     &string);
            v7 = v100;
            if ( v100 < 0 )
            {
              v39 = (unsigned int)v100;
              v40 = 274LL;
              goto LABEL_108;
            }
            *((_DWORD *)this + 49) = (int)*(double *)&string;
          }
          v101 = v126;
          v102 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v126 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v124);
          v104 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                   &hstringHeader,
                   (const WCHAR **)off_1805DEAC0,
                   v103);
          if ( v102(v101, v104[1].Reserved.Reserved1, &v124) >= 0 )
          {
            v105 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v124 + 88LL))(
                     v124,
                     v125);
            v7 = v105;
            if ( v105 < 0 )
            {
              v39 = (unsigned int)v105;
              v40 = 281LL;
              goto LABEL_108;
            }
            *((_BYTE *)this + 192) = v125[0] != 0;
          }
          v106 = v126;
          v107 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v126 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v124);
          v109 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                   &hstringHeader,
                   (const WCHAR **)off_1805DEAC8,
                   v108);
          if ( v107(v106, v109[1].Reserved.Reserved1, &v124) >= 0 )
          {
            v110 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v124 + 88LL))(
                     v124,
                     v125);
            v7 = v110;
            if ( v110 < 0 )
            {
              v39 = (unsigned int)v110;
              v40 = 288LL;
              goto LABEL_108;
            }
            *((_BYTE *)this + 193) = v125[0] != 0;
          }
          v111 = v126;
          v112 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v126 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v124);
          v114 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                   &hstringHeader,
                   (const WCHAR **)off_1805DEAE0,
                   v113);
          if ( v112(v111, v114[1].Reserved.Reserved1, &v124) >= 0 )
          {
            *(double *)&string = 0.0;
            v115 = v124;
            v116 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v124 + 64LL);
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v117 = v116(v115, &string);
            v7 = v117;
            if ( v117 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x127,
                (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                (const char *)(unsigned int)v117);
              goto LABEL_101;
            }
            v118 = WindowsGetStringRawBuffer(string, 0LL);
            v119 = Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(this, v118);
            if ( v119 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                296LL,
                (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                (const char *)(unsigned int)v119);
            WindowsDeleteString(string);
          }
          v7 = 0;
          goto LABEL_109;
        }
        v40 = 245LL;
      }
      else
      {
        v40 = 244LL;
      }
    }
    else
    {
      v40 = 243LL;
    }
    v7 = -2147023728;
    v39 = 2147943568LL;
    goto LABEL_108;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB6,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_116:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v132);
  return (unsigned int)v7;
}
