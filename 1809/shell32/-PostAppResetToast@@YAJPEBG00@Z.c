/*
 * XREFs of ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800FEB9C
 * Callers:
 *     TryToResetToRecommendedApp @ 0x18002B118 (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180030EDC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     AssocCreateElement @ 0x1800683E0 (AssocCreateElement.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800FEEC0 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800FEF04 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x1800FEF48 (-SetShouldToastUserAboutAppReset@@YAJPEBG0@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180101140 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z @ 0x18011CA1C (-GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18019FE9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A5700 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801F0D20 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18020B640 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18020B78C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180248E8C (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025426C (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1804FA5CC (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

__int64 __fastcall PostAppResetToast(LPCWCH lpString1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rbx
  int v19; // eax
  int v20; // eax
  int v21; // edi
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rbx
  int v26; // eax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  bool v29; // bl
  HINSTANCE v30; // rax
  unsigned __int16 v31; // r8
  bool v32; // zf
  HINSTANCE v33; // rax
  unsigned __int16 v34; // r8
  __int64 v35; // r9
  int v36; // eax
  unsigned __int64 v37; // r9
  __int64 v38; // rdx
  HINSTANCE v39; // rax
  unsigned __int16 v40; // r8
  int v41; // eax
  __int64 v42; // rbx
  int v43; // eax
  __int64 v44; // rbx
  int v45; // eax
  __int64 v46; // rbx
  __int64 v47; // rax
  int v48; // eax
  int v49; // eax
  __int64 v50; // rbx
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rbx
  __int64 v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rbx
  int v57; // eax
  __int64 v58; // rbx
  int v59; // eax
  __int64 v60; // rbx
  int v61; // eax
  __int64 v62; // rdx
  bool v63[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *Reserved1; // [rsp+38h] [rbp-C8h] BYREF
  HMODULE hLibModule; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v66; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v67; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v68; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER v69; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v70; // [rsp+78h] [rbp-88h]
  __int64 v71; // [rsp+80h] [rbp-80h] BYREF
  __int64 v72; // [rsp+88h] [rbp-78h] BYREF
  __int64 v73; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-68h] BYREF
  __int64 v75; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v76; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v77; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v78; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v79; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v80; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v81; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v83; // [rsp+F0h] [rbp-10h]
  __int64 v84; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v85; // [rsp+100h] [rbp+0h] BYREF
  HSTRING_HEADER v86; // [rsp+108h] [rbp+8h] BYREF
  __int64 v87; // [rsp+120h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  GetShouldToastUserAboutAppReset(lpString1, a2, a3, v63);
  if ( v63[0] )
  {
    SetShouldToastUserAboutAppReset(lpString1, a2);
    v81 = 0LL;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Notifications.ToastNotificationManager",
      0x32u,
      0x31u);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
           v83,
           &v81);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        443LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_17;
    }
    v8 = v81;
    v66 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, 5LL, &v66);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        447LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_16;
    }
    v10 = v66;
    v80 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v80);
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 128LL))(v10, v83, &v80);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        451LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_15;
    }
    v12 = v80;
    v79 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v79);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 56LL))(v12, 0LL, &v79);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        453LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_14;
    }
    v78 = 0LL;
    v14 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &v79,
            &v78);
    v7 = v14;
    if ( v14 < 0 )
    {
      v23 = 455LL;
    }
    else
    {
      v15 = v78;
      v83 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Protocol", 9u, 8u);
      v16 = v83;
      v87 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v86, L"activationType", 0xFu, 0xEu);
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 64LL))(v15, v87, v16);
      v7 = v14;
      if ( v14 < 0 )
      {
        v23 = 456LL;
      }
      else
      {
        v17 = v78;
        v83 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"ms-settings:defaultapps",
          0x18u,
          0x17u);
        v18 = v83;
        v87 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v86, L"launch", 7u, 6u);
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 64LL))(v17, v87, v18);
        v7 = v14;
        if ( v14 >= 0 )
        {
          hLibModule = 0LL;
          memset(&hstringHeader, 0, sizeof(hstringHeader));
          memset(&v86, 0, sizeof(v86));
          v75 = 0LL;
          v85 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
          v19 = AssocCreateElement(&CLSID_AssocProgidElement, (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v75);
          v7 = v19;
          if ( v19 < 0 )
          {
            v24 = 467LL;
LABEL_32:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v24,
              (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
              (const char *)(unsigned int)v19);
LABEL_11:
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v85);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
            if ( hLibModule )
              FreeLibrary(hLibModule);
            goto LABEL_13;
          }
          v20 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v75 + 32LL))(v75, a3);
          v7 = -2147023741;
          v21 = v20;
          if ( v20 == -2147023741 )
            goto LABEL_11;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              471LL,
              (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
              (const char *)(unsigned int)v20);
            v7 = v21;
            goto LABEL_11;
          }
          v19 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v75, &v85);
          v7 = v19;
          if ( v19 < 0 )
          {
            v24 = 473LL;
            goto LABEL_32;
          }
          v25 = v85;
          pv = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            &pv,
            0LL);
          v26 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v25 + 24LL))(
                  v25,
                  35061768LL,
                  0LL,
                  &pv);
          v7 = v26;
          if ( v26 < 0 )
          {
            v27 = (unsigned int)v26;
            v28 = 475LL;
LABEL_91:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v28,
              (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
              (const char *)v27);
LABEL_92:
            if ( pv )
              CoTaskMemFree(pv);
            goto LABEL_11;
          }
          v29 = IsBrowserExtension(lpString1);
          v30 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v32 = !v29;
          v7 = -2147467259;
          if ( v32 )
          {
            if ( Windows::Internal::ResourceString::FindAndSize(
                   v30,
                   0xC921u,
                   v31,
                   (const unsigned __int16 **)&Reserved1,
                   (unsigned __int16 *)v63) )
            {
              v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)&hstringHeader,
                     (__int64)Reserved1,
                     *(unsigned __int16 *)v63);
              if ( v7 >= 0 )
              {
                memset(&v69, 0, sizeof(v69));
                v39 = Shell32Instance::get((Shell32Instance *)&hLibModule);
                v7 = -2147467259;
                if ( Windows::Internal::ResourceString::FindAndSize(
                       v39,
                       0xC922u,
                       v40,
                       (const unsigned __int16 **)&Reserved1,
                       (unsigned __int16 *)v63) )
                {
                  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v69,
                         (__int64)Reserved1,
                         *(unsigned __int16 *)v63);
                  if ( v7 >= 0 )
                  {
                    v41 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                            &v86,
                            v69.Reserved.Reserved1,
                            lpString1,
                            pv);
                    v7 = v41;
                    if ( v41 < 0 )
                    {
                      v37 = (unsigned int)v41;
                      v38 = 489LL;
                      goto LABEL_88;
                    }
LABEL_50:
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v69);
                    v42 = v66;
                    v73 = 0LL;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                    v70 = 0LL;
                    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v69, L"text", 5u, 4u);
                    v43 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v42 + 128LL))(
                            v42,
                            v70,
                            &v73);
                    v7 = v43;
                    if ( v43 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        494LL,
                        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                        (const char *)(unsigned int)v43);
LABEL_85:
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                      goto LABEL_92;
                    }
                    v44 = v73;
                    v68 = 0LL;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v68);
                    v45 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v44 + 56LL))(
                            v44,
                            0LL,
                            &v68);
                    v7 = v45;
                    if ( v45 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        496LL,
                        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                        (const char *)(unsigned int)v45);
LABEL_84:
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v68);
                      goto LABEL_85;
                    }
                    v46 = v66;
                    Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
                    v67 = 0LL;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
                    v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v69, &Reserved1);
                    v48 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v46 + 88LL))(
                            v46,
                            *(_QWORD *)(v47 + 24),
                            &v67);
                    v7 = v48;
                    if ( v48 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        498LL,
                        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                        (const char *)(unsigned int)v48);
LABEL_83:
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
                      goto LABEL_84;
                    }
                    v72 = 0LL;
                    v49 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                            &v67,
                            &v72);
                    v7 = v49;
                    if ( v49 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        500LL,
                        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                        (const char *)(unsigned int)v49);
LABEL_82:
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                      goto LABEL_83;
                    }
                    v50 = v68;
                    v71 = 0LL;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v71);
                    v51 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v50 + 176LL))(
                            v50,
                            v72,
                            &v71);
                    v7 = v51;
                    if ( v51 < 0 )
                    {
                      v52 = 502LL;
LABEL_68:
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        v52,
                        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                        (const char *)(unsigned int)v51);
LABEL_81:
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v71);
                      goto LABEL_82;
                    }
                    v53 = v73;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v68);
                    v51 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v53 + 56LL))(
                            v53,
                            1LL,
                            &v68);
                    v7 = v51;
                    if ( v51 < 0 )
                    {
                      v52 = 505LL;
                      goto LABEL_68;
                    }
                    v54 = v66;
                    Reserved1 = (unsigned __int16 *)v86.Reserved.Reserved1;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
                    v55 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v69, &Reserved1);
                    v51 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v54 + 88LL))(
                            v54,
                            *(_QWORD *)(v55 + 24),
                            &v67);
                    v7 = v51;
                    if ( v51 < 0 )
                    {
                      v52 = 506LL;
                      goto LABEL_68;
                    }
                    v51 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                            &v67,
                            &v72);
                    v7 = v51;
                    if ( v51 < 0 )
                    {
                      v52 = 507LL;
                      goto LABEL_68;
                    }
                    v56 = v68;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v71);
                    v51 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v56 + 176LL))(
                            v56,
                            v72,
                            &v71);
                    v7 = v51;
                    if ( v51 < 0 )
                    {
                      v52 = 508LL;
                      goto LABEL_68;
                    }
                    v84 = 0LL;
                    v70 = 0LL;
                    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                      &v69,
                      L"Windows.UI.Notifications.ToastNotification",
                      0x2Bu,
                      0x2Au);
                    v57 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                            v70,
                            &v84);
                    v7 = v57;
                    if ( v57 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        512LL,
                        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                        (const char *)(unsigned int)v57);
LABEL_80:
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v84);
                      goto LABEL_81;
                    }
                    v58 = v84;
                    v77 = 0LL;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
                    v59 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v58 + 48LL))(
                            v58,
                            v66,
                            &v77);
                    v7 = v59;
                    if ( v59 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        515LL,
                        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                        (const char *)(unsigned int)v59);
LABEL_79:
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
                      goto LABEL_80;
                    }
                    v60 = v81;
                    v76 = 0LL;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
                    v70 = 0LL;
                    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                      &v69,
                      L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                      0x54u,
                      0x53u);
                    v61 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v60 + 56LL))(
                            v60,
                            v70,
                            &v76);
                    v7 = v61;
                    if ( v61 >= 0 )
                    {
                      v61 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v76 + 48LL))(v76, v77);
                      v7 = v61;
                      if ( v61 >= 0 )
                      {
LABEL_78:
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
                        goto LABEL_79;
                      }
                      v62 = 522LL;
                    }
                    else
                    {
                      v62 = 519LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      v62,
                      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                      (const char *)(unsigned int)v61);
                    goto LABEL_78;
                  }
                }
                v38 = 488LL;
LABEL_87:
                v37 = (unsigned int)v7;
                goto LABEL_88;
              }
            }
            v28 = 486LL;
          }
          else
          {
            if ( Windows::Internal::ResourceString::FindAndSize(
                   v30,
                   0xC923u,
                   v31,
                   (const unsigned __int16 **)&Reserved1,
                   (unsigned __int16 *)v63) )
            {
              v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)&hstringHeader,
                     (__int64)Reserved1,
                     *(unsigned __int16 *)v63);
              if ( v7 >= 0 )
              {
                memset(&v69, 0, sizeof(v69));
                v33 = Shell32Instance::get((Shell32Instance *)&hLibModule);
                v7 = -2147467259;
                if ( Windows::Internal::ResourceString::FindAndSize(
                       v33,
                       0xC924u,
                       v34,
                       (const unsigned __int16 **)&Reserved1,
                       (unsigned __int16 *)v63) )
                {
                  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v69,
                         (__int64)Reserved1,
                         *(unsigned __int16 *)v63);
                  if ( v7 >= 0 )
                  {
                    v36 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                            &v86,
                            v69.Reserved.Reserved1,
                            pv,
                            v35);
                    v7 = v36;
                    if ( v36 < 0 )
                    {
                      v37 = (unsigned int)v36;
                      v38 = 482LL;
LABEL_88:
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        v38,
                        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                        (const char *)v37);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v69);
                      goto LABEL_92;
                    }
                    goto LABEL_50;
                  }
                }
                v38 = 481LL;
                goto LABEL_87;
              }
            }
            v28 = 479LL;
          }
          v27 = (unsigned int)v7;
          goto LABEL_91;
        }
        v23 = 457LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)v14);
LABEL_13:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v78);
LABEL_14:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v79);
LABEL_15:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v80);
LABEL_16:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
LABEL_17:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v81);
    return (unsigned int)v7;
  }
  return 0LL;
}
