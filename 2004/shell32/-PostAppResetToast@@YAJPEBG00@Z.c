/*
 * XREFs of ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800BECA8
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800BE3D8 (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180022718 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     AssocCreateElement @ 0x180074970 (AssocCreateElement.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800A206C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AAFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BEFF0 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BF040 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x1800BF084 (-SetShouldToastUserAboutAppReset@@YAJPEBG0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z @ 0x180121D18 (-GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801C5308 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180216DE0 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180232BC0 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180232D60 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180275934 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180282C00 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 */

// Hidden C++ exception states: #wind=34
__int64 __fastcall PostAppResetToast(LPCWCH lpString1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *); // rdi
  int v16; // eax
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, __int64); // rsi
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, __int64); // rsi
  __int64 v23; // rdi
  int v24; // eax
  int v25; // eax
  int v26; // edi
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, __int64, _QWORD, LPVOID *); // rdi
  int v32; // eax
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  HINSTANCE v35; // rax
  unsigned __int16 v36; // r8
  HINSTANCE v37; // rax
  unsigned __int16 v38; // r8
  __int64 v39; // r9
  int v40; // eax
  unsigned __int64 v41; // r9
  __int64 v42; // rdx
  HINSTANCE v43; // rax
  unsigned __int16 v44; // r8
  HINSTANCE v45; // rax
  unsigned __int16 v46; // r8
  int v47; // eax
  __int64 v48; // rbx
  __int64 (__fastcall *v49)(__int64, __int64, __int64 *); // rdi
  int v50; // eax
  __int64 v51; // rbx
  __int64 (__fastcall *v52)(__int64, _QWORD, __int64 *); // rdi
  int v53; // eax
  __int64 v54; // rbx
  __int64 (__fastcall *v55)(__int64, PVOID, __int64 *); // rdi
  unsigned int v56; // r8d
  HSTRING_HEADER *v57; // rax
  int v58; // eax
  int v59; // eax
  __int64 v60; // rbx
  __int64 (__fastcall *v61)(__int64, __int64, __int64 *); // rdi
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // rbx
  __int64 (__fastcall *v65)(__int64, __int64, __int64 *); // rdi
  __int64 v66; // rbx
  __int64 (__fastcall *v67)(__int64, PVOID, __int64 *); // rdi
  unsigned int v68; // r8d
  HSTRING_HEADER *v69; // rax
  __int64 v70; // rbx
  __int64 (__fastcall *v71)(__int64, __int64, __int64 *); // rdi
  int v72; // eax
  __int64 v73; // rbx
  __int64 (__fastcall *v74)(__int64, __int64, __int64 *); // rdi
  int v75; // eax
  __int64 v76; // rbx
  __int64 (__fastcall *v77)(__int64, __int64, __int64 *); // rdi
  int v78; // eax
  __int64 v79; // rdx
  int v80; // [rsp+20h] [rbp-E0h]
  int v81; // [rsp+20h] [rbp-E0h]
  bool v82[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *Reserved1; // [rsp+38h] [rbp-C8h] BYREF
  HMODULE hLibModule; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v85; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v86; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v87; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER v88; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v89; // [rsp+78h] [rbp-88h]
  __int64 v90; // [rsp+80h] [rbp-80h] BYREF
  __int64 v91; // [rsp+88h] [rbp-78h] BYREF
  __int64 v92; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-68h] BYREF
  __int64 v94; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v95; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v96; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v97; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v98; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v99; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v100; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v102; // [rsp+F0h] [rbp-10h]
  __int64 v103; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v104; // [rsp+100h] [rbp+0h] BYREF
  HSTRING_HEADER v105; // [rsp+108h] [rbp+8h] BYREF
  __int64 v106; // [rsp+120h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  GetShouldToastUserAboutAppReset(lpString1, a2, a3, v82);
  if ( v82[0] )
  {
    SetShouldToastUserAboutAppReset(lpString1, a2);
    v100 = 0LL;
    v102 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Notifications.ToastNotificationManager",
      0x32u,
      0x31u);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
           v102,
           &v100);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22C,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v6,
        v80);
      goto LABEL_17;
    }
    v85 = 0LL;
    v8 = v100;
    v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v100 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v85);
    v10 = v9(v8, 5LL, &v85);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x230,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v10,
        v80);
      goto LABEL_16;
    }
    v99 = 0LL;
    v11 = v85;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v85 + 128LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v99);
    v102 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
    v13 = v12(v11, v102, &v99);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x234,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v13,
        v80);
      goto LABEL_15;
    }
    v98 = 0LL;
    v14 = v99;
    v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v99 + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v98);
    v16 = v15(v14, 0LL, &v98);
    v7 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x236,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v16,
        v80);
      goto LABEL_14;
    }
    v97 = 0LL;
    v17 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &v98,
            &v97);
    v7 = v17;
    if ( v17 < 0 )
    {
      v28 = 568LL;
    }
    else
    {
      v18 = v97;
      v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v97 + 64LL);
      v102 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Protocol", 9u, 8u);
      v20 = v102;
      v106 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v105, L"activationType", 0xFu, 0xEu);
      v17 = v19(v18, v106, v20);
      v7 = v17;
      if ( v17 < 0 )
      {
        v28 = 569LL;
      }
      else
      {
        v21 = v97;
        v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v97 + 64LL);
        v102 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"ms-settings:defaultapps",
          0x18u,
          0x17u);
        v23 = v102;
        v106 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v105, L"launch", 7u, 6u);
        v17 = v22(v21, v106, v23);
        v7 = v17;
        if ( v17 >= 0 )
        {
          hLibModule = 0LL;
          memset(&hstringHeader, 0, sizeof(hstringHeader));
          memset(&v105, 0, sizeof(v105));
          v94 = 0LL;
          v104 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
          v24 = AssocCreateElement(&CLSID_AssocProgidElement, (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v94);
          v7 = v24;
          if ( v24 < 0 )
          {
            v29 = 580LL;
LABEL_32:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v29,
              (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
              (const char *)(unsigned int)v24,
              v80);
LABEL_11:
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v104);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v105);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
            if ( hLibModule )
              FreeLibrary(hLibModule);
            goto LABEL_13;
          }
          v25 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v94 + 32LL))(v94, a3);
          v26 = v25;
          v7 = -2147023741;
          if ( v25 == -2147023741 )
            goto LABEL_11;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x248,
              (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
              (const char *)(unsigned int)v25,
              v80);
            v7 = v26;
            goto LABEL_11;
          }
          v24 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v94, &v104);
          v7 = v24;
          if ( v24 < 0 )
          {
            v29 = 586LL;
            goto LABEL_32;
          }
          pv = 0LL;
          v30 = v104;
          v31 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v104 + 24LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &pv,
            0LL);
          v32 = v31(v30, 35061768LL, 0LL, &pv);
          v7 = v32;
          if ( v32 < 0 )
          {
            v33 = (unsigned int)v32;
            v34 = 588LL;
LABEL_91:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v34,
              (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
              (const char *)v33,
              v80);
LABEL_92:
            if ( pv )
              CoTaskMemFree(pv);
            goto LABEL_11;
          }
          if ( IsBrowserExtension(lpString1) )
          {
            v35 = Shell32Instance::get((Shell32Instance *)&hLibModule);
            v7 = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   v35,
                   0xC923u,
                   v36,
                   (const unsigned __int16 **)&Reserved1,
                   (unsigned __int16 *)v82) )
            {
              v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)&hstringHeader,
                     Reserved1,
                     *(unsigned __int16 *)v82);
              if ( v7 >= 0 )
              {
                memset(&v88, 0, sizeof(v88));
                v37 = Shell32Instance::get((Shell32Instance *)&hLibModule);
                v7 = -2147467259;
                if ( !Windows::Internal::ResourceString::FindAndSize(
                        v37,
                        0xC924u,
                        v38,
                        (const unsigned __int16 **)&Reserved1,
                        (unsigned __int16 *)v82)
                  || (v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (__int64)&v88,
                             Reserved1,
                             *(unsigned __int16 *)v82),
                      v7 < 0) )
                {
                  v41 = (unsigned int)v7;
                  v42 = 594LL;
                  goto LABEL_44;
                }
                v40 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                        &v105,
                        v88.Reserved.Reserved1,
                        pv,
                        v39);
                v7 = v40;
                if ( v40 < 0 )
                {
                  v41 = (unsigned int)v40;
                  v42 = 595LL;
LABEL_44:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v42,
                    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    (const char *)v41,
                    v81);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
                  goto LABEL_92;
                }
LABEL_52:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v88);
                v92 = 0LL;
                v48 = v85;
                v49 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v85 + 128LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v92);
                v89 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v88, L"text", 5u, 4u);
                v50 = v49(v48, v89, &v92);
                v7 = v50;
                if ( v50 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x25F,
                    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    (const char *)(unsigned int)v50,
                    v81);
LABEL_87:
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v92);
                  goto LABEL_92;
                }
                v87 = 0LL;
                v51 = v92;
                v52 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v92 + 56LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v87);
                v53 = v52(v51, 0LL, &v87);
                v7 = v53;
                if ( v53 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x261,
                    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    (const char *)(unsigned int)v53,
                    v81);
LABEL_86:
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v87);
                  goto LABEL_87;
                }
                v86 = 0LL;
                v54 = v85;
                v55 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v85 + 88LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v86);
                Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
                v57 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &v88,
                        (const WCHAR **)&Reserved1,
                        v56);
                v58 = v55(v54, v57[1].Reserved.Reserved1, &v86);
                v7 = v58;
                if ( v58 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x263,
                    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    (const char *)(unsigned int)v58,
                    v81);
LABEL_85:
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v86);
                  goto LABEL_86;
                }
                v91 = 0LL;
                v59 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                        &v86,
                        &v91);
                v7 = v59;
                if ( v59 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x265,
                    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    (const char *)(unsigned int)v59,
                    v81);
LABEL_84:
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v91);
                  goto LABEL_85;
                }
                v90 = 0LL;
                v60 = v87;
                v61 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v87 + 176LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v90);
                v62 = v61(v60, v91, &v90);
                v7 = v62;
                if ( v62 < 0 )
                {
                  v63 = 615LL;
LABEL_70:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v63,
                    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    (const char *)(unsigned int)v62,
                    v81);
LABEL_83:
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v90);
                  goto LABEL_84;
                }
                v64 = v92;
                v65 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v92 + 56LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v87);
                v62 = v65(v64, 1LL, &v87);
                v7 = v62;
                if ( v62 < 0 )
                {
                  v63 = 618LL;
                  goto LABEL_70;
                }
                v66 = v85;
                v67 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v85 + 88LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v86);
                Reserved1 = (unsigned __int16 *)v105.Reserved.Reserved1;
                v69 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &v88,
                        (const WCHAR **)&Reserved1,
                        v68);
                v62 = v67(v66, v69[1].Reserved.Reserved1, &v86);
                v7 = v62;
                if ( v62 < 0 )
                {
                  v63 = 619LL;
                  goto LABEL_70;
                }
                v62 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                        &v86,
                        &v91);
                v7 = v62;
                if ( v62 < 0 )
                {
                  v63 = 620LL;
                  goto LABEL_70;
                }
                v70 = v87;
                v71 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v87 + 176LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v90);
                v62 = v71(v70, v91, &v90);
                v7 = v62;
                if ( v62 < 0 )
                {
                  v63 = 621LL;
                  goto LABEL_70;
                }
                v103 = 0LL;
                v89 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &v88,
                  L"Windows.UI.Notifications.ToastNotification",
                  0x2Bu,
                  0x2Au);
                v72 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                        v89,
                        &v103);
                v7 = v72;
                if ( v72 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x271,
                    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    (const char *)(unsigned int)v72,
                    v81);
LABEL_82:
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v103);
                  goto LABEL_83;
                }
                v96 = 0LL;
                v73 = v103;
                v74 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v103 + 48LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v96);
                v75 = v74(v73, v85, &v96);
                v7 = v75;
                if ( v75 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x274,
                    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                    (const char *)(unsigned int)v75,
                    v81);
LABEL_81:
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v96);
                  goto LABEL_82;
                }
                v95 = 0LL;
                v76 = v100;
                v77 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v100 + 56LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v95);
                v89 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &v88,
                  L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                  0x54u,
                  0x53u);
                v78 = v77(v76, v89, &v95);
                v7 = v78;
                if ( v78 >= 0 )
                {
                  v78 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v95 + 48LL))(v95, v96);
                  v7 = v78;
                  if ( v78 >= 0 )
                  {
LABEL_80:
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v95);
                    goto LABEL_81;
                  }
                  v79 = 635LL;
                }
                else
                {
                  v79 = 632LL;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v79,
                  (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
                  (const char *)(unsigned int)v78,
                  v81);
                goto LABEL_80;
              }
            }
            v34 = 592LL;
          }
          else
          {
            v43 = Shell32Instance::get((Shell32Instance *)&hLibModule);
            v7 = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   v43,
                   0xC921u,
                   v44,
                   (const unsigned __int16 **)&Reserved1,
                   (unsigned __int16 *)v82) )
            {
              v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)&hstringHeader,
                     Reserved1,
                     *(unsigned __int16 *)v82);
              if ( v7 >= 0 )
              {
                memset(&v88, 0, sizeof(v88));
                v45 = Shell32Instance::get((Shell32Instance *)&hLibModule);
                v7 = -2147467259;
                if ( !Windows::Internal::ResourceString::FindAndSize(
                        v45,
                        0xC922u,
                        v46,
                        (const unsigned __int16 **)&Reserved1,
                        (unsigned __int16 *)v82)
                  || (v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (__int64)&v88,
                             Reserved1,
                             *(unsigned __int16 *)v82),
                      v7 < 0) )
                {
                  v41 = (unsigned int)v7;
                  v42 = 601LL;
                  goto LABEL_44;
                }
                v47 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                        &v105,
                        v88.Reserved.Reserved1,
                        lpString1,
                        pv);
                v7 = v47;
                if ( v47 < 0 )
                {
                  v41 = (unsigned int)v47;
                  v42 = 602LL;
                  goto LABEL_44;
                }
                goto LABEL_52;
              }
            }
            v34 = 599LL;
          }
          v33 = (unsigned int)v7;
          goto LABEL_91;
        }
        v28 = 570LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)(unsigned int)v17,
      v80);
LABEL_13:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v97);
LABEL_14:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v98);
LABEL_15:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v99);
LABEL_16:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v85);
LABEL_17:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v100);
    return (unsigned int)v7;
  }
  return 0LL;
}
