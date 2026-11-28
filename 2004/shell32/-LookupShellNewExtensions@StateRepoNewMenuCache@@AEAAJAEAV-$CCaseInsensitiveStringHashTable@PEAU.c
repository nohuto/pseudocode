/*
 * XREFs of ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x180044E30
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180044B70 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18003FB00 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180044378 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1800446EC (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z @ 0x18004483C (--R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180044A14 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18005FF38 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800AC3A0 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCas.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x1800AC67C (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ??R_lambda_2a1b64ea910fd839a1aebd9faa3e12d7_@@QEBAJXZ @ 0x1800ACBBC (--R_lambda_2a1b64ea910fd839a1aebd9faa3e12d7_@@QEBAJXZ.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800AF5A0 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801DE944 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAAXXZ @ 0x1804BDA64 (-reset@-$unique_any_array_ptr@PEAUIInspectable@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@.c)
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall StateRepoNewMenuCache::LookupShellNewExtensions(
        void *a1,
        __int64 a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3)
{
  int v5; // eax
  int InfoForShellNewEntry; // ebx
  __int64 v7; // rax
  void *v8; // rcx
  int v9; // eax
  int v10; // eax
  HSTRING v11; // rbx
  __int64 (__fastcall *v12)(HSTRING, HSTRING, _QWORD); // rdi
  HRESULT v13; // eax
  int v14; // edx
  unsigned int v15; // r8d
  int v16; // eax
  __int64 v17; // rcx
  HSTRING v18; // rcx
  int v19; // eax
  HSTRING v20; // rbx
  __int64 (__fastcall *v21)(HSTRING, HSTRING, _QWORD); // rdi
  HRESULT v22; // eax
  int v23; // edx
  unsigned int v24; // r8d
  int v25; // eax
  __int64 v26; // rcx
  HSTRING v27; // rcx
  StateRepoHelpers *v28; // rdi
  int v29; // eax
  int v30; // ebx
  HSTRING v31; // rbx
  __int64 (__fastcall *v32)(HSTRING, HSTRING, struct _GUID *); // rsi
  HRESULT v33; // eax
  int v34; // edx
  unsigned int v35; // r8d
  int v36; // eax
  __int64 v37; // rcx
  HSTRING v38; // rcx
  __int64 (__fastcall **v39)(_QWORD, GUID *, _QWORD); // rax
  unsigned int v40; // esi
  __int64 v41; // rax
  __int64 v42; // rcx
  StateRepoHelpers *v43; // r14
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v44; // r15
  int v45; // eax
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, HSTRING, unsigned __int8 *); // rdi
  HRESULT v48; // eax
  int v49; // edx
  unsigned int v50; // r8d
  __int64 v51; // rbx
  __int64 (__fastcall *v52)(__int64, HSTRING, unsigned __int8 *); // rdi
  HRESULT v53; // eax
  int v54; // edx
  unsigned int v55; // r8d
  bool v56; // bl
  __int64 v57; // rcx
  _QWORD *Reserved1; // rbx
  char *v59; // rax
  __int64 v60; // rdi
  unsigned __int64 v61; // rsi
  __int64 v62; // rcx
  StateRepoHelpers *v63; // rcx
  __int64 (__fastcall ***v64)(_QWORD, GUID *, HSTRING *); // rcx
  __int64 (__fastcall ***v65)(_QWORD, GUID *, HSTRING *); // rcx
  void *v66; // rcx
  _QWORD *v67; // rcx
  int v69; // eax
  int v70; // eax
  HSTRING *v71; // r9
  int v72; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned int v74; // edx
  NewMenuEntry *v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rax
  NewMenuEntry *v78; // rbx
  PCWSTR v79; // rax
  unsigned int v80; // edx
  NewMenuEntry *v81; // rcx
  const WCHAR *v82; // rax
  WCHAR *v83; // rbx
  __int64 v84; // rcx
  _DWORD *v85; // rcx
  __int64 v86; // r9
  unsigned __int64 v87; // r9
  __int64 v88; // rdx
  unsigned __int64 v89; // r9
  __int64 v90; // rdx
  unsigned __int64 v91; // r9
  __int64 v92; // rdx
  __int64 v93; // rdx
  __int64 v94; // rdx
  unsigned int v95; // edx
  NewMenuEntry *v96; // rcx
  int v97; // [rsp+20h] [rbp-E0h]
  int v98; // [rsp+20h] [rbp-E0h]
  HSTRING_HEADER v99; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v100; // [rsp+48h] [rbp-B8h] BYREF
  void *v101; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER v102; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v103; // [rsp+70h] [rbp-90h] BYREF
  HSTRING_HEADER v104; // [rsp+78h] [rbp-88h] BYREF
  HSTRING v105; // [rsp+90h] [rbp-70h] BYREF
  LPWSTR ppwsz; // [rsp+98h] [rbp-68h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v107; // [rsp+A0h] [rbp-60h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v108; // [rsp+A8h] [rbp-58h] BYREF
  PCWSTR v109; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING v110; // [rsp+B8h] [rbp-48h] BYREF
  __int64 (__fastcall ***v111)(_QWORD, _QWORD, _QWORD); // [rsp+C0h] [rbp-40h] BYREF
  char v112; // [rsp+C8h] [rbp-38h] BYREF
  struct _GUID v113; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v114; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+E8h] [rbp-18h] BYREF
  HSTRING string; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v117; // [rsp+108h] [rbp+8h] BYREF
  StateRepoHelpers *v118; // [rsp+110h] [rbp+10h] BYREF
  __int64 (__fastcall ***v119)(_QWORD, GUID *, HSTRING *); // [rsp+118h] [rbp+18h] BYREF
  __int64 (__fastcall ***v120)(_QWORD, GUID *, HSTRING *); // [rsp+120h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+128h] [rbp+28h] BYREF
  _QWORD *v122; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v107 = a3;
  v122 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, _QWORD **))(*(_QWORD *)a3 + 144LL))(
         a3,
         &v122);
  InfoForShellNewEntry = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CD,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v5,
      v97);
    goto LABEL_71;
  }
  v117 = 0;
  pv = 0LL;
  v7 = *v122;
  hstringHeader.Reserved.Reserved1 = &pv;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
  hstringHeader.Reserved.Reserved2[16] = 1;
  InfoForShellNewEntry = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *, char *))(v7 + 624))(
                           v122,
                           &v117,
                           &hstringHeader.Reserved.Reserved2[8]);
  if ( hstringHeader.Reserved.Reserved2[16] )
  {
    v8 = *(void **)hstringHeader.Reserved.Reserved1;
    *(_QWORD *)hstringHeader.Reserved.Reserved1 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
    if ( v8 )
      CoTaskMemFree(v8);
  }
  if ( InfoForShellNewEntry < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D5,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)InfoForShellNewEntry,
      v97);
    goto LABEL_69;
  }
  v120 = 0LL;
  v9 = SRDictionaryToPropertySet(v117, pv, &v120);
  InfoForShellNewEntry = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D7,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v9,
      v97);
    goto LABEL_67;
  }
  v119 = 0LL;
  v110 = 0LL;
  v10 = (**v120)(v120, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v110);
  InfoForShellNewEntry = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v10,
      v97);
    goto LABEL_109;
  }
  v111 = 0LL;
  v11 = v110;
  v12 = *(__int64 (__fastcall **)(HSTRING, HSTRING, _QWORD))(*(_QWORD *)v110 + 48LL);
  string = 0LL;
  v13 = WindowsCreateStringReference(L"FileTypeAssociation", 0x13u, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13, v14, v15);
    __debugbreak();
  }
  v16 = v12(v11, string, &v111);
  InfoForShellNewEntry = v16;
  string = 0LL;
  if ( v16 < 0 )
  {
    v87 = (unsigned int)v16;
    v88 = 40LL;
LABEL_107:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v88,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)v87,
      v97);
    goto LABEL_108;
  }
  InfoForShellNewEntry = (**v111)(v111, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v119);
  if ( (unsigned int)(InfoForShellNewEntry + 2147467263) > 1 )
  {
    if ( InfoForShellNewEntry >= 0 )
    {
      v17 = (__int64)v111;
      if ( v111 )
      {
        v111 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      v18 = v110;
      if ( v110 )
      {
        v110 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v18 + 16LL))(v18);
      }
      goto LABEL_16;
    }
    v87 = (unsigned int)InfoForShellNewEntry;
    v88 = 43LL;
    goto LABEL_107;
  }
LABEL_108:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v111);
LABEL_109:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v110);
  if ( InfoForShellNewEntry < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DB,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)InfoForShellNewEntry,
      v97);
    goto LABEL_65;
  }
LABEL_16:
  v118 = 0LL;
  v110 = 0LL;
  v19 = (**v119)(v119, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v110);
  InfoForShellNewEntry = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v19,
      v97);
    goto LABEL_117;
  }
  v111 = 0LL;
  v20 = v110;
  v21 = *(__int64 (__fastcall **)(HSTRING, HSTRING, _QWORD))(*(_QWORD *)v110 + 48LL);
  string = 0LL;
  v22 = WindowsCreateStringReference(L"SupportedFileTypes", 0x12u, &hstringHeader, &string);
  if ( v22 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22, v23, v24);
    __debugbreak();
  }
  v25 = v21(v20, string, &v111);
  InfoForShellNewEntry = v25;
  string = 0LL;
  if ( v25 < 0 )
  {
    v89 = (unsigned int)v25;
    v90 = 40LL;
LABEL_115:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v90,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)v89,
      v97);
    goto LABEL_116;
  }
  InfoForShellNewEntry = (**v111)(v111, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v118);
  if ( (unsigned int)(InfoForShellNewEntry + 2147467263) > 1 )
  {
    if ( InfoForShellNewEntry >= 0 )
    {
      v26 = (__int64)v111;
      if ( v111 )
      {
        v111 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      v27 = v110;
      if ( v110 )
      {
        v110 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v27 + 16LL))(v27);
      }
      goto LABEL_25;
    }
    v89 = (unsigned int)InfoForShellNewEntry;
    v90 = 43LL;
    goto LABEL_115;
  }
LABEL_116:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v111);
LABEL_117:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v110);
  if ( InfoForShellNewEntry < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DF,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)InfoForShellNewEntry,
      v97);
    goto LABEL_63;
  }
LABEL_25:
  hstringHeader.Reserved.Reserved1 = a1;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = a2;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v107;
  v28 = v118;
  v111 = 0LL;
  v110 = 0LL;
  v29 = (**(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, HSTRING *))v118)(
          v118,
          &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
          &v110);
  v30 = v29;
  if ( v29 >= 0 )
  {
    *(_QWORD *)&v113.Data1 = 0LL;
    v31 = v110;
    v32 = *(__int64 (__fastcall **)(HSTRING, HSTRING, struct _GUID *))(*(_QWORD *)v110 + 48LL);
    v100 = 0LL;
    v33 = WindowsCreateStringReference(L"FileType", 8u, &v99, &v100);
    if ( v33 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v33, v34, v35);
      __debugbreak();
    }
    v36 = v32(v31, v100, &v113);
    v30 = v36;
    v100 = 0LL;
    if ( v36 < 0 )
    {
      v91 = (unsigned int)v36;
      v92 = 40LL;
    }
    else
    {
      v30 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD))&v113.Data1)(
              *(_QWORD *)&v113.Data1,
              &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
              &v111);
      if ( (unsigned int)(v30 + 2147467263) <= 1 )
      {
LABEL_74:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v113);
        goto LABEL_75;
      }
      if ( v30 >= 0 )
      {
        v37 = *(_QWORD *)&v113.Data1;
        if ( *(_QWORD *)&v113.Data1 )
        {
          *(_QWORD *)&v113.Data1 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
        }
        v38 = v110;
        if ( v110 )
        {
          v110 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v38 + 16LL))(v38);
        }
        goto LABEL_34;
      }
      v91 = (unsigned int)v30;
      v92 = 43LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v92,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)v91,
      v97);
    goto LABEL_74;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x26,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
    (const char *)(unsigned int)v29,
    v97);
LABEL_75:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v110);
  if ( v30 < 0 )
  {
    *(_QWORD *)&v113.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v113);
    v69 = StateRepoHelpers::LookupInPropertySet(
            v28,
            L"FileType",
            (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v113);
    InfoForShellNewEntry = v69;
    if ( v69 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)(unsigned int)v69,
        v97);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v113);
      goto LABEL_128;
    }
    v70 = _lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_::operator()(
            (__int64)&hstringHeader,
            *(struct IInspectable **)&v113.Data1);
    InfoForShellNewEntry = v70;
    if ( v70 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)(unsigned int)v70,
        v97);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v113);
      goto LABEL_128;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v113);
    goto LABEL_60;
  }
LABEL_34:
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0uLL;
  v39 = (__int64 (__fastcall **)(_QWORD, GUID *, _QWORD))*v111;
  v99.Reserved.Reserved1 = &hstringHeader;
  *(_DWORD *)&v99.Reserved.Reserved2[8] = 0;
  v99.Reserved.Reserved2[12] = 1;
  InfoForShellNewEntry = ((__int64 (__fastcall **)(_QWORD, GUID *, HSTRING_HEADER *))v39)[38](
                           v111,
                           (GUID *)&v99.Reserved.Reserved2[8],
                           &hstringHeader);
  if ( v99.Reserved.Reserved2[12] )
    *((_QWORD *)v99.Reserved.Reserved1 + 1) = *(unsigned int *)&v99.Reserved.Reserved2[8];
  if ( InfoForShellNewEntry < 0 )
  {
    v93 = 82LL;
    goto LABEL_127;
  }
  v40 = 0;
  v41 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
  if ( !*(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
  {
LABEL_51:
    Reserved1 = hstringHeader.Reserved.Reserved1;
    if ( hstringHeader.Reserved.Reserved1 )
    {
      v59 = (char *)hstringHeader.Reserved.Reserved1 + 8 * v41;
      v60 = 0LL;
      v61 = (unsigned __int64)(v59 - (char *)hstringHeader.Reserved.Reserved1 + 7) >> 3;
      if ( hstringHeader.Reserved.Reserved1 > v59 )
        v61 = 0LL;
      if ( v61 )
      {
        do
        {
          if ( *Reserved1 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*Reserved1 + 16LL))(*Reserved1);
          ++Reserved1;
          ++v60;
        }
        while ( v60 != v61 );
        Reserved1 = hstringHeader.Reserved.Reserved1;
      }
      CoTaskMemFree(Reserved1);
    }
LABEL_60:
    v62 = (__int64)v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
    }
    goto LABEL_62;
  }
  v42 = 0LL;
  while ( 1 )
  {
    v43 = (StateRepoHelpers *)*((_QWORD *)hstringHeader.Reserved.Reserved1 + v42);
    v44 = v107;
    v114 = 0LL;
    v45 = (**(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, __int64 *))v43)(
            v43,
            &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
            &v114);
    InfoForShellNewEntry = v45;
    if ( v45 < 0 )
    {
      v94 = 208LL;
      goto LABEL_133;
    }
    v46 = v114;
    v47 = *(__int64 (__fastcall **)(__int64, HSTRING, unsigned __int8 *))(*(_QWORD *)v114 + 64LL);
    v103 = 0LL;
    v48 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &v102, &v103);
    if ( v48 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v48, v49, v50);
      __debugbreak();
    }
    v45 = v47(v46, v103, v113.Data4);
    InfoForShellNewEntry = v45;
    v103 = 0LL;
    if ( v45 < 0 )
    {
      v94 = 213LL;
      goto LABEL_133;
    }
    v51 = v114;
    v52 = *(__int64 (__fastcall **)(__int64, HSTRING, unsigned __int8 *))(*(_QWORD *)v114 + 64LL);
    v105 = 0LL;
    v53 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &v104, &v105);
    if ( v53 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v53, v54, v55);
      __debugbreak();
    }
    v45 = v52(v51, v105, &v113.Data4[1]);
    InfoForShellNewEntry = v45;
    v105 = 0LL;
    if ( v45 >= 0 )
      break;
    v94 = 215LL;
LABEL_133:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v94,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v45,
      v97);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v114);
    if ( InfoForShellNewEntry < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A4,
        (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)InfoForShellNewEntry,
        v97);
      goto LABEL_139;
    }
LABEL_50:
    v42 = ++v40;
    v41 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
    if ( (unsigned __int64)v40 >= *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
      goto LABEL_51;
  }
  v56 = v113.Data4[0] || v113.Data4[1];
  v57 = v114;
  if ( v114 )
  {
    v114 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  if ( !v56 )
    goto LABEL_50;
  v110 = 0LL;
  WindowsDeleteString(0LL);
  v110 = 0LL;
  v72 = StateRepoHelpers::LookupStringInPropertySet(
          v43,
          (struct IInspectable *)&stru_1805F9848,
          (struct IInspectable *)&v110,
          v71);
  InfoForShellNewEntry = v72;
  if ( v72 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A9,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v72,
      v97);
  }
  else
  {
    *(_QWORD *)&v113.Data1 = 0LL;
    v99.Reserved.Reserved1 = &v113;
    *(_QWORD *)&v99.Reserved.Reserved2[8] = 0LL;
    v99.Reserved.Reserved2[16] = 1;
    StringRawBuffer = WindowsGetStringRawBuffer(v110, 0LL);
    InfoForShellNewEntry = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                             (StateRepoNewMenuCache *)&v99.Reserved.Reserved2[8],
                             StringRawBuffer,
                             v44,
                             (struct IInspectable *)v43,
                             (struct NewMenuEntry **)&v99.Reserved.Reserved2[8]);
    if ( v99.Reserved.Reserved2[16] )
    {
      v74 = (unsigned int)v99.Reserved.Reserved1;
      v75 = *(NewMenuEntry **)v99.Reserved.Reserved1;
      *(_QWORD *)v99.Reserved.Reserved1 = *(_QWORD *)&v99.Reserved.Reserved2[8];
      if ( v75 )
        NewMenuEntry::`scalar deleting destructor'(v75, v74);
    }
    if ( InfoForShellNewEntry >= 0 )
    {
      v101 = (void *)WindowsGetStringRawBuffer(v110, 0LL);
      v76 = *(_QWORD *)(a2 + 16);
      if ( v76
        && (v77 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v76,
                    *(unsigned int *)(a2 + 4),
                    &v101),
            *(_DWORD *)v77 == 1) )
      {
        v78 = *(NewMenuEntry **)(v77 + 16);
        v79 = WindowsGetStringRawBuffer(v110, 0LL);
        v108 = v44;
        v109 = v79;
        v112 = 0;
        v99.Reserved.Reserved1 = &v108;
        *(_QWORD *)&v99.Reserved.Reserved2[8] = &v109;
        *(_QWORD *)&v99.Reserved.Reserved2[16] = &v112;
        _lambda_2a1b64ea910fd839a1aebd9faa3e12d7_::operator()(&v99);
        if ( v112 )
        {
          v101 = *(void **)&v113.Data1;
          v99.Reserved.Reserved1 = (PVOID)WindowsGetStringRawBuffer(v110, 0LL);
          if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      a2,
                      0LL,
                      &v99,
                      &v101) >= 0 )
          {
            if ( v78 )
              NewMenuEntry::`scalar deleting destructor'(v78, v80);
LABEL_91:
            v81 = 0LL;
            goto LABEL_92;
          }
        }
      }
      else
      {
        v99.Reserved.Reserved1 = *(PVOID *)&v113.Data1;
        v82 = WindowsGetStringRawBuffer(v110, 0LL);
        ppwsz = 0LL;
        if ( SHStrDupW(v82, &ppwsz) >= 0 )
        {
          v101 = ppwsz;
          if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      a2,
                      1LL,
                      &v101,
                      &v99) >= 0 )
          {
            v83 = (WCHAR *)WindowsGetStringRawBuffer(v110, 0LL);
            v85 = *(_DWORD **)(wil::details::static_lazy<FileExplorerLogging>::get(
                                 v84,
                                 _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                             + 8);
            if ( *v85 <= 5u )
              goto LABEL_91;
            v99.Reserved.Reserved1 = v83;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
              (int)v85,
              (int)&dword_18061C90A,
              0,
              v86,
              (const WCHAR **)&v99);
            v81 = 0LL;
LABEL_92:
            *(_QWORD *)&v113.Data1 = 0LL;
            if ( v81 )
              NewMenuEntry::`scalar deleting destructor'(v81, v80);
            WindowsDeleteString(v110);
            v110 = 0LL;
            goto LABEL_50;
          }
          CoTaskMemFree(ppwsz);
        }
      }
      v81 = *(NewMenuEntry **)&v113.Data1;
      goto LABEL_92;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AC,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)InfoForShellNewEntry,
      v97);
    v96 = *(NewMenuEntry **)&v113.Data1;
    *(_QWORD *)&v113.Data1 = 0LL;
    if ( v96 )
      NewMenuEntry::`scalar deleting destructor'(v96, v95);
  }
  WindowsDeleteString(v110);
  v110 = 0LL;
LABEL_139:
  if ( InfoForShellNewEntry >= 0 )
    goto LABEL_50;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E3,
    (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)InfoForShellNewEntry,
    v97);
  v93 = 85LL;
LABEL_127:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v93,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
    (const char *)(unsigned int)InfoForShellNewEntry,
    v97);
  wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset(&hstringHeader);
LABEL_128:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v111);
  if ( InfoForShellNewEntry < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E6,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)InfoForShellNewEntry,
      v98);
    goto LABEL_63;
  }
LABEL_62:
  InfoForShellNewEntry = 0;
LABEL_63:
  v63 = v118;
  if ( v118 )
  {
    v118 = 0LL;
    (*(void (__fastcall **)(StateRepoHelpers *))(*(_QWORD *)v63 + 16LL))(v63);
  }
LABEL_65:
  v64 = v119;
  if ( v119 )
  {
    v119 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING *)))(*v64)[2])(v64);
  }
LABEL_67:
  v65 = v120;
  if ( v120 )
  {
    v120 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING *)))(*v65)[2])(v65);
  }
LABEL_69:
  v66 = pv;
  pv = 0LL;
  if ( v66 )
    CoTaskMemFree(v66);
LABEL_71:
  v67 = v122;
  if ( v122 )
  {
    v122 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v67 + 16LL))(v67);
  }
  return (unsigned int)InfoForShellNewEntry;
}
