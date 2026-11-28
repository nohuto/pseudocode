/*
 * XREFs of ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x1804D53DC
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x1804D4A80 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800DAEC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x180357BC4 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1804D2E74 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x1804D455C (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAU.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TargetedContentAPI@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804D7830 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TargetedContentAPI@@@wil@@CAX_NW4Rep.c)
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
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rbx
  HSTRING_HEADER *v23; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v24; // rbx
  int v25; // eax
  __int64 v26; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v28; // rbx
  HSTRING_HEADER *v29; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v30; // rbx
  PCWSTR v31; // rax
  __int64 v32; // r9
  _WORD *v33; // rax
  _WORD *v34; // rax
  __int64 v35; // rbx
  HSTRING_HEADER *v36; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v37; // rbx
  const WCHAR *v38; // rax
  _WORD *v39; // rax
  _WORD *v40; // r14
  __int64 v41; // rax
  _WORD *v42; // rdx
  __int64 v43; // r8
  __int16 v44; // r9
  _WORD *v45; // rcx
  _WORD *v46; // rax
  _WORD *v47; // r15
  _WORD *v48; // rcx
  __int64 v49; // rdx
  char *v50; // rax
  __int64 v51; // r8
  __int16 v52; // r9
  _WORD *v53; // rax
  __int64 v54; // rdx
  _QWORD *v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rdx
  _QWORD *v58; // rdx
  HSTRING_HEADER *p_hstringHeader; // rcx
  const WCHAR *v60; // rax
  int v61; // eax
  unsigned __int64 v62; // r9
  __int64 v63; // rdx
  __int64 v64; // rdx
  _QWORD *v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rbx
  HSTRING_HEADER *v68; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v69; // rbx
  PCWSTR v70; // rax
  __int64 v71; // rbx
  HSTRING_HEADER *v72; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v73; // rbx
  PCWSTR v74; // rax
  __int64 v75; // rbx
  HSTRING_HEADER *v76; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v77; // rcx
  void *v78; // r14
  DWORD LastError; // ebx
  struct Windows::Services::TargetedContent::ITargetedContentValue *v80; // rdx
  int HBitmapFromTargetedContentValue; // eax
  __int64 v82; // r9
  __int64 v83; // rbx
  HSTRING_HEADER *v84; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v85; // rcx
  void *v86; // r14
  DWORD v87; // ebx
  struct Windows::Services::TargetedContent::ITargetedContentValue *v88; // rdx
  int v89; // eax
  __int64 v90; // rbx
  HSTRING_HEADER *v91; // rax
  int v92; // eax
  __int64 v93; // rbx
  HSTRING_HEADER *v94; // rax
  int v95; // eax
  __int64 v96; // rbx
  HSTRING_HEADER *v97; // rax
  int v98; // eax
  HSTRING string; // [rsp+30h] [rbp-79h] BYREF
  struct Windows::Services::TargetedContent::ITargetedContentValue *v101; // [rsp+38h] [rbp-71h] BYREF
  _BYTE v102[8]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v103; // [rsp+48h] [rbp-61h] BYREF
  _WORD *v104; // [rsp+50h] [rbp-59h] BYREF
  __int64 v105; // [rsp+58h] [rbp-51h]
  __int64 v106; // [rsp+60h] [rbp-49h]
  __int64 v107; // [rsp+68h] [rbp-41h] BYREF
  __int64 v108; // [rsp+70h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-31h] BYREF
  __int64 v110; // [rsp+90h] [rbp-19h]
  __int64 v111; // [rsp+98h] [rbp-11h] BYREF
  __int64 v112; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v113; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v114; // [rsp+B0h] [rbp+7h] BYREF
  int v115; // [rsp+B8h] [rbp+Fh] BYREF
  int v116; // [rsp+BCh] [rbp+13h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  string = (HSTRING)a2;
  wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::ReportUsageToService();
  v114 = 0LL;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v5 = v110;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v114);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, &v114);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v8 = v114;
    v113 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v113);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&string);
    v10 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v8 + 48LL))(
            v8,
            v9[1].Reserved.Reserved1,
            &v113);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC2,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v10);
LABEL_149:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v113);
      goto LABEL_150;
    }
    v108 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v108);
    v11 = v113;
    v7 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(v113);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, &v108);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC6,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v7);
LABEL_148:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v108);
      goto LABEL_149;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v108 + 64LL))(v108, &v115);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC9,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_148;
    }
    if ( v115 != 2 )
    {
      v7 = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)0x8007139FLL);
      goto LABEL_148;
    }
    v13 = v108;
    v112 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v112);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 72LL))(v13, &v112);
    v7 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCD,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v14);
LABEL_147:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v112);
      goto LABEL_148;
    }
    v15 = v112;
    if ( !v112 )
    {
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCE,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)0x80070490LL);
      goto LABEL_147;
    }
    v107 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
    v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 96LL))(v15, &v107);
    v7 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD1,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v16);
LABEL_146:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
      goto LABEL_147;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v107 + 56LL))(v107, &v116);
    v7 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_146;
    }
    if ( v116 != 1 )
    {
      v7 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD5,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)0x80070057LL);
      goto LABEL_146;
    }
    v18 = v107;
    v111 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v111);
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 48LL))(v18, 0LL, &v111);
    v7 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD8,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v19);
LABEL_145:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v111);
      goto LABEL_146;
    }
    v20 = v111;
    v103 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v103);
    v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 80LL))(v20, &v103);
    v7 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDB,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v21);
LABEL_144:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v103);
      goto LABEL_145;
    }
    v22 = v103;
    v101 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
    v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180539AE0);
    if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v22 + 48LL))(
           v22,
           v23[1].Reserved.Reserved1,
           &v101) >= 0 )
    {
      v24 = v101;
      *(double *)&string = 0.0;
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v25 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v24 + 64LL))(
              v24,
              &string);
      v7 = v25;
      if ( v25 < 0 )
      {
        v26 = 225LL;
LABEL_38:
        v32 = (unsigned int)v25;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v26,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)v32);
LABEL_40:
        WindowsDeleteString(string);
LABEL_143:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
        goto LABEL_144;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (_QWORD *)this + 6,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v25;
      if ( v25 < 0 )
      {
        v26 = 226LL;
        goto LABEL_38;
      }
      WindowsDeleteString(string);
    }
    v28 = v103;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
    v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180539AE8);
    if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v28 + 48LL))(
           v28,
           v29[1].Reserved.Reserved1,
           &v101) >= 0 )
    {
      v30 = v101;
      *(double *)&string = 0.0;
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v25 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v30 + 64LL))(
              v30,
              &string);
      v7 = v25;
      if ( v25 < 0 )
      {
        v26 = 232LL;
        goto LABEL_38;
      }
      v31 = WindowsGetStringRawBuffer(string, 0LL);
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (_QWORD *)this + 9,
              (__int64)v31,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v25;
      if ( v25 < 0 )
      {
        v26 = 233LL;
        goto LABEL_38;
      }
      WindowsDeleteString(string);
    }
    v33 = (_WORD *)*((_QWORD *)this + 6);
    if ( !v33 || !*v33 || (v34 = (_WORD *)*((_QWORD *)this + 9)) == 0LL || !*v34 )
    {
      v66 = 237LL;
      goto LABEL_141;
    }
    v35 = v103;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
    v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180539B28);
    if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v35 + 48LL))(
           v35,
           v36[1].Reserved.Reserved1,
           &v101) < 0 )
    {
LABEL_101:
      if ( !*((_QWORD *)this + 25) )
      {
        v66 = 270LL;
LABEL_141:
        v7 = -2147023728;
        v82 = 2147943568LL;
        goto LABEL_142;
      }
      v67 = v103;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
      v68 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180539B00);
      if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v67 + 48LL))(
             v67,
             v68[1].Reserved.Reserved1,
             &v101) >= 0 )
      {
        v69 = v101;
        *(double *)&string = 0.0;
        WindowsDeleteString(0LL);
        *(double *)&string = 0.0;
        v25 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v69 + 64LL))(
                v69,
                &string);
        v7 = v25;
        if ( v25 < 0 )
        {
          v26 = 275LL;
          goto LABEL_38;
        }
        v70 = WindowsGetStringRawBuffer(string, 0LL);
        v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (_QWORD *)this + 18,
                (__int64)v70,
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = v25;
        if ( v25 < 0 )
        {
          v26 = 276LL;
          goto LABEL_38;
        }
        WindowsDeleteString(string);
      }
      v71 = v103;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
      v72 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180539B08);
      if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v71 + 48LL))(
             v71,
             v72[1].Reserved.Reserved1,
             &v101) >= 0 )
      {
        v73 = v101;
        *(double *)&string = 0.0;
        WindowsDeleteString(0LL);
        *(double *)&string = 0.0;
        v25 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v73 + 64LL))(
                v73,
                &string);
        v7 = v25;
        if ( v25 < 0 )
        {
          v26 = 282LL;
          goto LABEL_38;
        }
        v74 = WindowsGetStringRawBuffer(string, 0LL);
        v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (_QWORD *)this + 21,
                (__int64)v74,
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = v25;
        if ( v25 < 0 )
        {
          v26 = 283LL;
          goto LABEL_38;
        }
        WindowsDeleteString(string);
      }
      v75 = v103;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
      v76 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180539AF0);
      if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v75 + 48LL))(
             v75,
             v76[1].Reserved.Reserved1,
             &v101) < 0 )
        goto LABEL_122;
      v78 = (void *)*((_QWORD *)this + 30);
      if ( v78 )
      {
        LastError = GetLastError();
        DeleteObject(v78);
        SetLastError(LastError);
      }
      v80 = v101;
      *((_QWORD *)this + 30) = 0LL;
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v77,
                                          v80,
                                          (HBITMAP *)this + 30);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue >= 0 )
      {
LABEL_122:
        v83 = v103;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
        v84 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_180539AF8);
        if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v83 + 48LL))(
               v83,
               v84[1].Reserved.Reserved1,
               &v101) < 0 )
          goto LABEL_127;
        v86 = (void *)*((_QWORD *)this + 31);
        if ( v86 )
        {
          v87 = GetLastError();
          DeleteObject(v86);
          SetLastError(v87);
        }
        v88 = v101;
        *((_QWORD *)this + 31) = 0LL;
        v89 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                v85,
                v88,
                (HBITMAP *)this + 31);
        v7 = v89;
        if ( v89 >= 0 )
        {
LABEL_127:
          v90 = v103;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
          v91 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_180539B10);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v90 + 48LL))(
                 v90,
                 v91[1].Reserved.Reserved1,
                 &v101) >= 0 )
          {
            v92 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v101 + 80LL))(
                    v101,
                    &string);
            v7 = v92;
            if ( v92 < 0 )
            {
              v82 = (unsigned int)v92;
              v66 = 299LL;
              goto LABEL_142;
            }
            *((_DWORD *)this + 66) = (int)*(double *)&string;
          }
          v93 = v103;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
          v94 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_180539B18);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v93 + 48LL))(
                 v93,
                 v94[1].Reserved.Reserved1,
                 &v101) >= 0 )
          {
            v95 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v101 + 88LL))(
                    v101,
                    v102);
            v7 = v95;
            if ( v95 < 0 )
            {
              v82 = (unsigned int)v95;
              v66 = 306LL;
              goto LABEL_142;
            }
            *((_BYTE *)this + 268) = v102[0] != 0;
          }
          v96 = v103;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
          v97 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_180539B20);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v96 + 48LL))(
                 v96,
                 v97[1].Reserved.Reserved1,
                 &v101) >= 0 )
          {
            v98 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v101 + 88LL))(
                    v101,
                    v102);
            v7 = v98;
            if ( v98 < 0 )
            {
              v82 = (unsigned int)v98;
              v66 = 313LL;
              goto LABEL_142;
            }
            *((_BYTE *)this + 269) = v102[0] != 0;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v103);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v111);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v112);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v108);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v113);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v114);
          return 0LL;
        }
        v82 = (unsigned int)v89;
        v66 = 293LL;
      }
      else
      {
        v82 = (unsigned int)HBitmapFromTargetedContentValue;
        v66 = 288LL;
      }
LABEL_142:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v66,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v82);
      goto LABEL_143;
    }
    v37 = v101;
    *(double *)&string = 0.0;
    WindowsDeleteString(0LL);
    *(double *)&string = 0.0;
    v25 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v37 + 64LL))(
            v37,
            &string);
    v7 = v25;
    if ( v25 < 0 )
    {
      v26 = 242LL;
      goto LABEL_38;
    }
    v38 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v38, -1, L"systemRoot", -1, 1) == 2 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      if ( !is_mul_ok(0x29uLL, 2uLL) )
      {
        v7 = -2147024362;
LABEL_85:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF8,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_86;
      }
      v39 = CoTaskMemAlloc(0x52uLL);
      v40 = v39;
      if ( !v39 )
      {
        v7 = -2147024882;
        goto LABEL_85;
      }
      hstringHeader.Reserved.Reserved1 = v39;
      *v39 = 0;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 41LL;
      v41 = 41LL;
      v42 = v40;
      do
      {
        v43 = v41 - 1;
        if ( v41 == 1 )
          break;
        v44 = *(_WORD *)((char *)v42 + (char *)L"::{679f85cb-0220-4080-b29b-5540cc05aab6}" - (char *)v40);
        if ( !v44 )
          break;
        *v42 = v44;
        --v41;
        ++v42;
      }
      while ( v43 );
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 40LL;
      v45 = v42 - 1;
      v104 = 0LL;
      if ( v41 )
        v45 = v42;
      v105 = 0LL;
      v106 = 0LL;
      *v45 = 0;
      if ( !is_mul_ok(0x29uLL, 2uLL) )
      {
        v7 = -2147024362;
LABEL_82:
        v56 = 250LL;
        goto LABEL_83;
      }
      v46 = CoTaskMemAlloc(0x52uLL);
      v47 = v46;
      if ( !v46 )
      {
        v7 = -2147024882;
        goto LABEL_82;
      }
      v104 = v46;
      v48 = v46;
      *v46 = 0;
      v49 = 41LL;
      v106 = 41LL;
      v50 = (char *)((char *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}" - (char *)v46);
      do
      {
        v51 = v49 - 1;
        if ( v49 == 1 )
          break;
        v52 = *(_WORD *)&v50[(_QWORD)v48];
        if ( !v52 )
          break;
        *v48 = v52;
        --v49;
        ++v48;
      }
      while ( v51 );
      v105 = 40LL;
      v53 = v48 - 1;
      if ( v49 )
        v53 = v48;
      *v53 = 0;
      v54 = *((_QWORD *)this + 25);
      if ( v54 == *((_QWORD *)this + 27)
        && (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                   (__int64)this + 192,
                   v54 + 1),
            v7 < 0) )
      {
        v56 = 251LL;
      }
      else
      {
        ++*((_QWORD *)this + 25);
        v55 = (_QWORD *)(*((_QWORD *)this + 24) + 8 * (3LL * *((_QWORD *)this + 25) - 3));
        if ( v55 )
        {
          v55[1] = 40LL;
          v55[2] = 41LL;
          memset(&hstringHeader, 0, sizeof(hstringHeader));
          *v55 = v40;
        }
        v57 = *((_QWORD *)this + 25);
        if ( v57 != *((_QWORD *)this + 27)
          || (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                     (__int64)this + 192,
                     v57 + 1),
              v7 >= 0) )
        {
          ++*((_QWORD *)this + 25);
          v58 = (_QWORD *)(*((_QWORD *)this + 24) + 8 * (3LL * *((_QWORD *)this + 25) - 3));
          if ( v58 )
          {
            v58[1] = 40LL;
            v58[2] = 41LL;
            v104 = 0LL;
            v106 = 0LL;
            v105 = 0LL;
            *v58 = v47;
          }
          *((_BYTE *)this + 270) = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v104);
          p_hstringHeader = &hstringHeader;
LABEL_100:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_hstringHeader);
          WindowsDeleteString(string);
          goto LABEL_101;
        }
        v56 = 252LL;
      }
LABEL_83:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v56,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v104);
LABEL_86:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      goto LABEL_40;
    }
    v60 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v60, -1, L"syncRoot", -1, 1) == 2 )
    {
      if ( a3 )
      {
        v104 = 0LL;
        v105 = 0LL;
        v106 = 0LL;
        v61 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v104,
                (__int64)a3,
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = v61;
        if ( v61 >= 0 )
        {
          v64 = *((_QWORD *)this + 25);
          if ( v64 != *((_QWORD *)this + 27)
            || (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                       (__int64)this + 192,
                       v64 + 1),
                v7 >= 0) )
          {
            ++*((_QWORD *)this + 25);
            v65 = (_QWORD *)(*((_QWORD *)this + 24) + 8 * (3LL * *((_QWORD *)this + 25) - 3));
            if ( v65 )
            {
              v65[1] = v105;
              v65[2] = v106;
              *v65 = v104;
              v104 = 0LL;
              v106 = 0LL;
              v105 = 0LL;
            }
            p_hstringHeader = (HSTRING_HEADER *)&v104;
            goto LABEL_100;
          }
          v62 = (unsigned int)v7;
          v63 = 261LL;
        }
        else
        {
          v62 = (unsigned int)v61;
          v63 = 260LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v63,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)v62);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v104);
        goto LABEL_40;
      }
      v26 = 258LL;
    }
    else
    {
      v26 = 265LL;
    }
    v7 = -2147024809;
    v32 = 2147942487LL;
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBF,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_150:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v114);
  return (unsigned int)v7;
}
