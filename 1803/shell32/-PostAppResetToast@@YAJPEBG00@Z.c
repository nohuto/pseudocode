/*
 * XREFs of ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800D7C84
 * Callers:
 *     TryToResetToRecommendedApp @ 0x180085D78 (TryToResetToRecommendedApp.c)
 * Callees:
 *     AssocCreateElement @ 0x18003AF80 (AssocCreateElement.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x18005C6D0 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800D7E8C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG0PEA_N@Z @ 0x1800D7EC4 (-GetShouldToastUserAboutAppReset@@YAJPEBG0PEA_N@Z.c)
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x1800D7F60 (-SetShouldToastUserAboutAppReset@@YAJPEBG0@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800DAEC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180161D7C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801AA7D0 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C36A0 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C3798 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18020095C (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18020C394 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180485184 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

__int64 __fastcall PostAppResetToast(LPCWCH lpString1, const unsigned __int16 *a2, char *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  signed int (__fastcall *v13)(CAssocShellElement *, char *); // rax
  signed int v14; // eax
  signed int v15; // edi
  __int64 v17; // rdx
  __int64 v18; // rbx
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  bool v22; // bl
  HINSTANCE v23; // rax
  unsigned __int16 v24; // r8
  bool v25; // zf
  HINSTANCE v26; // rax
  unsigned __int16 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  HINSTANCE v32; // rax
  unsigned __int16 v33; // r8
  int v34; // eax
  __int64 v35; // rbx
  int v36; // eax
  __int64 v37; // rbx
  __int64 v38; // rax
  int v39; // eax
  int v40; // eax
  __int64 v41; // rbx
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rbx
  __int64 v45; // rbx
  __int64 v46; // rax
  __int64 v47; // rbx
  int v48; // eax
  __int64 v49; // rbx
  int v50; // eax
  __int64 v51; // rbx
  int v52; // eax
  __int64 v53; // rdx
  bool v54[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *Reserved1; // [rsp+38h] [rbp-C8h] BYREF
  HMODULE hLibModule; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v57; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v58; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v59; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v60; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v61; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  CAssocShellElement *v63; // [rsp+78h] [rbp-88h] BYREF
  __int64 v64; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER v65; // [rsp+88h] [rbp-78h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-60h]
  __int64 v67; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v68; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v69; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v70; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v71; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v73; // [rsp+E8h] [rbp-18h]
  _QWORD v74[3]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  GetShouldToastUserAboutAppReset(lpString1, a2, v54);
  if ( v54[0] )
  {
    SetShouldToastUserAboutAppReset(lpString1, a2);
    v69 = 0LL;
    v73 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Notifications.ToastNotificationManager",
      0x32u,
      0x31u);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
           v73,
           &v69);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B5,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_13;
    }
    v8 = v69;
    v59 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, 5LL, &v59);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B9,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_12;
    }
    v10 = v59;
    v64 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v64);
    v73 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 128LL))(v10, v73, &v64);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BC,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v11);
LABEL_11:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v64);
LABEL_12:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
LABEL_13:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v69);
      return (unsigned int)v7;
    }
    hLibModule = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    memset(v74, 0, sizeof(v74));
    v63 = 0LL;
    v71 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v63);
    v12 = AssocCreateElement(&CLSID_AssocProgidElement, (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v63);
    v7 = v12;
    if ( v12 < 0 )
    {
      v17 = 454LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v12);
LABEL_9:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v71);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v63);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v74);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      if ( hLibModule )
        FreeLibrary(hLibModule);
      goto LABEL_11;
    }
    v13 = *(signed int (__fastcall **)(CAssocShellElement *, char *))(*(_QWORD *)v63 + 32LL);
    if ( v13 == CAssocShellElement::SetString )
      v14 = CAssocShellElement::SetString(v63, a3);
    else
      v14 = v13(v63, a3);
    v7 = -2147023741;
    v15 = v14;
    if ( v14 == -2147023741 )
      goto LABEL_9;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CA,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v14);
      v7 = v15;
      goto LABEL_9;
    }
    v12 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v63, &v71);
    v7 = v12;
    if ( v12 < 0 )
    {
      v17 = 460LL;
      goto LABEL_24;
    }
    v18 = v71;
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v18 + 24LL))(
            v18,
            35061768LL,
            0LL,
            &pv);
    v7 = v19;
    if ( v19 < 0 )
    {
      v20 = (unsigned int)v19;
      v21 = 462LL;
LABEL_80:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)v20);
LABEL_81:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_9;
    }
    v22 = IsBrowserExtension(lpString1);
    v23 = Shell32Instance::get((Shell32Instance *)&hLibModule);
    v25 = !v22;
    v7 = -2147467259;
    if ( v25 )
    {
      if ( Windows::Internal::ResourceString::FindAndSize(
             v23,
             0xC921u,
             v24,
             (const unsigned __int16 **)&Reserved1,
             (unsigned __int16 *)v54) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &hstringHeader,
               (__int64)Reserved1,
               *(unsigned __int16 *)v54);
        if ( v7 >= 0 )
        {
          memset(&v65, 0, sizeof(v65));
          v32 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v7 = -2147467259;
          if ( Windows::Internal::ResourceString::FindAndSize(
                 v32,
                 0xC922u,
                 v33,
                 (const unsigned __int16 **)&Reserved1,
                 (unsigned __int16 *)v54) )
          {
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &v65,
                   (__int64)Reserved1,
                   *(unsigned __int16 *)v54);
            if ( v7 >= 0 )
            {
              v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                      v74,
                      v65.Reserved.Reserved1,
                      lpString1,
                      pv);
              v7 = v34;
              if ( v34 < 0 )
              {
                v30 = (unsigned int)v34;
                v31 = 476LL;
                goto LABEL_77;
              }
LABEL_42:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v65);
              v35 = v64;
              v58 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v58);
              v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v35 + 56LL))(v35, 0LL, &v58);
              v7 = v36;
              if ( v36 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1E1,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v36);
LABEL_74:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v58);
                goto LABEL_81;
              }
              v37 = v59;
              Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
              v57 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
              v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, &Reserved1);
              v39 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v37 + 88LL))(
                      v37,
                      *(_QWORD *)(v38 + 24),
                      &v57);
              v7 = v39;
              if ( v39 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1E3,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v39);
LABEL_73:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
                goto LABEL_74;
              }
              v61 = 0LL;
              v40 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                      &v57,
                      &v61);
              v7 = v40;
              if ( v40 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1E5,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v40);
LABEL_72:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v61);
                goto LABEL_73;
              }
              v41 = v58;
              v60 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v60);
              v42 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v41 + 176LL))(v41, v61, &v60);
              v7 = v42;
              if ( v42 < 0 )
              {
                v43 = 487LL;
LABEL_58:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v43,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v42);
LABEL_71:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v60);
                goto LABEL_72;
              }
              v44 = v64;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v58);
              v42 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v44 + 56LL))(v44, 1LL, &v58);
              v7 = v42;
              if ( v42 < 0 )
              {
                v43 = 490LL;
                goto LABEL_58;
              }
              v45 = v59;
              Reserved1 = (unsigned __int16 *)v74[0];
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
              v46 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, &Reserved1);
              v42 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v45 + 88LL))(
                      v45,
                      *(_QWORD *)(v46 + 24),
                      &v57);
              v7 = v42;
              if ( v42 < 0 )
              {
                v43 = 491LL;
                goto LABEL_58;
              }
              v42 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                      &v57,
                      &v61);
              v7 = v42;
              if ( v42 < 0 )
              {
                v43 = 492LL;
                goto LABEL_58;
              }
              v47 = v58;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v60);
              v42 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v47 + 176LL))(v47, v61, &v60);
              v7 = v42;
              if ( v42 < 0 )
              {
                v43 = 493LL;
                goto LABEL_58;
              }
              v70 = 0LL;
              v66 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &v65,
                L"Windows.UI.Notifications.ToastNotification",
                0x2Bu,
                0x2Au);
              v48 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                      v66,
                      &v70);
              v7 = v48;
              if ( v48 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1F1,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v48);
LABEL_70:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v70);
                goto LABEL_71;
              }
              v49 = v70;
              v68 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v68);
              v50 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v49 + 48LL))(v49, v59, &v68);
              v7 = v50;
              if ( v50 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1F4,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v50);
LABEL_69:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v68);
                goto LABEL_70;
              }
              v51 = v69;
              v67 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
              v66 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &v65,
                L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                0x54u,
                0x53u);
              v52 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v51 + 56LL))(v51, v66, &v67);
              v7 = v52;
              if ( v52 >= 0 )
              {
                v52 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v67 + 48LL))(v67, v68);
                v7 = v52;
                if ( v52 >= 0 )
                {
LABEL_68:
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
                  goto LABEL_69;
                }
                v53 = 507LL;
              }
              else
              {
                v53 = 504LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v53,
                (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                (const char *)(unsigned int)v52);
              goto LABEL_68;
            }
          }
          v31 = 475LL;
LABEL_76:
          v30 = (unsigned int)v7;
          goto LABEL_77;
        }
      }
      v21 = 473LL;
    }
    else
    {
      if ( Windows::Internal::ResourceString::FindAndSize(
             v23,
             0xC923u,
             v24,
             (const unsigned __int16 **)&Reserved1,
             (unsigned __int16 *)v54) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &hstringHeader,
               (__int64)Reserved1,
               *(unsigned __int16 *)v54);
        if ( v7 >= 0 )
        {
          memset(&v65, 0, sizeof(v65));
          v26 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v7 = -2147467259;
          if ( Windows::Internal::ResourceString::FindAndSize(
                 v26,
                 0xC924u,
                 v27,
                 (const unsigned __int16 **)&Reserved1,
                 (unsigned __int16 *)v54) )
          {
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &v65,
                   (__int64)Reserved1,
                   *(unsigned __int16 *)v54);
            if ( v7 >= 0 )
            {
              v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                      v74,
                      v65.Reserved.Reserved1,
                      pv,
                      v28);
              v7 = v29;
              if ( v29 < 0 )
              {
                v30 = (unsigned int)v29;
                v31 = 469LL;
LABEL_77:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v31,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)v30);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v65);
                goto LABEL_81;
              }
              goto LABEL_42;
            }
          }
          v31 = 468LL;
          goto LABEL_76;
        }
      }
      v21 = 466LL;
    }
    v20 = (unsigned int)v7;
    goto LABEL_80;
  }
  return 0LL;
}
