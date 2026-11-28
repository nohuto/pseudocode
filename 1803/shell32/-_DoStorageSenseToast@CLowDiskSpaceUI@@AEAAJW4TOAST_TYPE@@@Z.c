/*
 * XREFs of ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x1801C5E70
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1801C586C (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x1801C7264 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x1801C73F4 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800D7E8C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800DAEC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180161D7C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$As@UIToastNotification2@Notifications@UI@Windows@@@?$ComPtr@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIToastNotification2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C3664 (--$As@UIToastNotification2@Notifications@UI@Windows@@@-$ComPtr@UIToastNotification@Notifications.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C36A0 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C3798 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_DoStorageSenseToast(__int64 a1, int a2)
{
  wchar_t **v2; // rsi
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rbx
  unsigned __int16 *v17; // r15
  unsigned __int16 *v18; // r13
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // r8
  int v23; // edi
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned int v27; // edx
  unsigned int v28; // edx
  __int64 v29; // rbx
  __int64 v30; // rax
  unsigned __int64 v31; // r9
  __int64 v32; // rbx
  __int64 v33; // rbx
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rbx
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rdi
  __int64 v41; // rbx
  __int64 v42; // rdi
  __int64 v43; // rbx
  __int64 v44; // rdi
  __int64 v45; // rbx
  __int64 v46; // rdi
  __int64 v47; // rbx
  __int64 v48; // rbx
  __int64 v49; // rdi
  __int64 v50; // rbx
  __int64 v51; // rbx
  __int64 v52; // rdi
  __int64 v53; // rbx
  __int64 v54; // rbx
  __int64 v55; // rbx
  __int64 v56; // rbx
  __int64 v57; // rbx
  __int64 v58; // rdi
  __int64 v59; // rbx
  __int64 v60; // rdi
  __int64 v61; // rbx
  __int64 v62; // rdi
  __int64 v63; // rbx
  __int64 v64; // rdi
  __int64 v65; // rbx
  __int64 v66; // rbx
  __int64 v67; // rbx
  __int64 v68; // rdi
  __int64 v69; // rbx
  __int64 v70; // rdi
  __int64 v71; // rbx
  __int64 v72; // rdi
  __int64 v73; // rbx
  __int64 v74; // rdi
  __int64 v75; // rbx
  int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // rbx
  __int64 v79; // rbx
  __int64 v80; // rbx
  __int64 v81; // rax
  unsigned __int16 v82[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *Reserved1; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING_HEADER v84; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v85; // [rsp+60h] [rbp-A8h]
  HSTRING_HEADER v86; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v87; // [rsp+80h] [rbp-88h]
  __int64 v88; // [rsp+88h] [rbp-80h] BYREF
  __int64 (__fastcall ***v89)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-78h] BYREF
  __int64 v90; // [rsp+98h] [rbp-70h] BYREF
  __int64 v91; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v92; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v93; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v94; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v95; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v96; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v97; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v98; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v99; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v100; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v101; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v102; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v103; // [rsp+100h] [rbp-8h] BYREF
  __int64 (__fastcall ***v104)(_QWORD, GUID *, __int64 *); // [rsp+108h] [rbp+0h] BYREF
  __int64 v105; // [rsp+110h] [rbp+8h] BYREF
  __int64 v106; // [rsp+118h] [rbp+10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+120h] [rbp+18h] BYREF
  __int64 v108; // [rsp+138h] [rbp+30h]
  int v109; // [rsp+140h] [rbp+38h] BYREF
  __int64 v110; // [rsp+148h] [rbp+40h] BYREF
  __int64 v111; // [rsp+150h] [rbp+48h] BYREF
  __int64 v112; // [rsp+158h] [rbp+50h] BYREF
  HSTRING_HEADER v113; // [rsp+160h] [rbp+58h] BYREF
  __int64 v114; // [rsp+178h] [rbp+70h]
  _QWORD v115[3]; // [rsp+180h] [rbp+78h] BYREF
  _QWORD v116[3]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v117[3]; // [rsp+1B0h] [rbp+A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v2 = (wchar_t **)&unk_18052F060;
  while ( *(_DWORD *)v2 != a2 )
  {
    v2 += 8;
    if ( v2 == &off_18052F160 )
    {
      v2 = 0LL;
      break;
    }
  }
  if ( !v2 )
    return 2147942487LL;
  v106 = 0LL;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v108,
         &v106);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v106;
    v105 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v105);
    v108 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.SystemToast.LowDisk",
      0x1Cu,
      0x1Bu);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, v108, &v105);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41A,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v7);
LABEL_143:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v105);
      goto LABEL_144;
    }
    v8 = v106;
    v89 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v89);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, 5LL, &v89);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41E,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v9);
LABEL_142:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v89);
      goto LABEL_143;
    }
    v10 = (__int64)v89;
    v100 = 0LL;
    v104 = 0LL;
    v103 = 0LL;
    v109 = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v100);
    v108 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 128LL))(v10, v108, &v100);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1062LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v11);
LABEL_141:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v103);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v104);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v100);
      goto LABEL_142;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v100 + 48LL))(v100, &v109);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1063LL;
      goto LABEL_23;
    }
    v13 = v100;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v104);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 56LL))(v13, 0LL, &v104);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1064LL;
      goto LABEL_23;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v103);
    v11 = (**v104)(v104, &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37, &v103);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1065LL;
      goto LABEL_23;
    }
    v14 = v103;
    v108 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToastGeneric", 0xDu, 0xCu);
    v15 = v108;
    v114 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v113, L"template", 9u, 8u);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 64LL))(v14, v114, v15);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1066LL;
      goto LABEL_23;
    }
    v16 = (__int64)v89;
    v99 = 0LL;
    v17 = 0LL;
    v92 = 0LL;
    v18 = 0LL;
    v91 = 0LL;
    v98 = 0LL;
    v97 = 0LL;
    v102 = 0LL;
    v112 = 0LL;
    v88 = 0LL;
    v96 = 0LL;
    v95 = 0LL;
    v93 = 0LL;
    v111 = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    memset(&v113, 0, sizeof(v113));
    memset(v117, 0, sizeof(v117));
    memset(v116, 0, sizeof(v116));
    memset(v115, 0, sizeof(v115));
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v99);
    v87 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v86, L"text", 5u, 4u);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 128LL))(v16, v87, &v99);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 1090LL;
LABEL_58:
      v31 = (unsigned int)v19;
      goto LABEL_59;
    }
    v21 = v99;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v92);
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 56LL))(v21, 0LL, &v92);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 1091LL;
      goto LABEL_58;
    }
    v5 = -2147467259;
    v23 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            *((_DWORD *)v2 + 2),
            v22,
            (const unsigned __int16 **)&Reserved1,
            v82)
      || (v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &hstringHeader,
                  (__int64)Reserved1,
                  v82[0]),
          v23 < 0) )
    {
      v26 = 1093LL;
      goto LABEL_139;
    }
    v23 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            *((_DWORD *)v2 + 3),
            v24,
            (const unsigned __int16 **)&Reserved1,
            v82)
      || (v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &v113,
                  (__int64)Reserved1,
                  v82[0]),
          v23 < 0) )
    {
      v26 = 1094LL;
      goto LABEL_139;
    }
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v115,
            (__int64)v2[6],
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v23 < 0 )
    {
      v26 = 1095LL;
LABEL_139:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v23);
      v5 = v23;
      goto LABEL_140;
    }
    v27 = *((_DWORD *)v2 + 4);
    if ( v27 )
    {
      v23 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              g_hinst,
              v27,
              v25,
              (const unsigned __int16 **)&Reserved1,
              v82)
        || (v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v117,
                    (__int64)Reserved1,
                    v82[0]),
            v23 < 0) )
      {
        v26 = 1099LL;
        goto LABEL_139;
      }
      v17 = (unsigned __int16 *)v117[0];
    }
    v28 = *((_DWORD *)v2 + 8);
    if ( v28 )
    {
      if ( !Windows::Internal::ResourceString::FindAndSize(
              g_hinst,
              v28,
              v25,
              (const unsigned __int16 **)&Reserved1,
              v82)
        || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v116,
                   (__int64)Reserved1,
                   v82[0]),
            v5 < 0) )
      {
        v31 = (unsigned int)v5;
        v20 = 1104LL;
LABEL_59:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\shell32\\lowdisk.cpp",
          (const char *)v31);
LABEL_140:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v115);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v116);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v117);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v113);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v111);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v93);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v95);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v96);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v88);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v112);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v102);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v97);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v98);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v91);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v92);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v99);
        goto LABEL_141;
      }
      v18 = (unsigned __int16 *)v116[0];
    }
    v29 = (__int64)v89;
    Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v91);
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v84, &Reserved1);
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v29 + 88LL))(
            v29,
            *(_QWORD *)(v30 + 24),
            &v91);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 1107LL;
      goto LABEL_58;
    }
    v19 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v91,
            &v98);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 1108LL;
      goto LABEL_58;
    }
    v32 = v92;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v97);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v32 + 176LL))(v32, v98, &v97);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 1109LL;
      goto LABEL_58;
    }
    v33 = v99;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v92);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v33 + 56LL))(v33, 1LL, &v92);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 1111LL;
      goto LABEL_58;
    }
    v34 = (__int64)v89;
    Reserved1 = (unsigned __int16 *)v113.Reserved.Reserved1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v91);
    v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v84, &Reserved1);
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v34 + 88LL))(
            v34,
            *(_QWORD *)(v35 + 24),
            &v91);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 1112LL;
      goto LABEL_58;
    }
    v19 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v91,
            &v98);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 1113LL;
      goto LABEL_58;
    }
    v36 = v92;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v97);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v36 + 176LL))(v36, v98, &v97);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 1114LL;
      goto LABEL_58;
    }
    v37 = (__int64)v89;
    v90 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v90);
    v38 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 64LL))(v37, &v90);
    v5 = v38;
    if ( v38 < 0 )
    {
      v39 = 1118LL;
LABEL_120:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v39,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v38);
LABEL_136:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v90);
      goto LABEL_140;
    }
    v40 = v90;
    v87 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v86, L"long", 5u, 4u);
    v41 = v87;
    v85 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"duration", 9u, 8u);
    v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v40 + 64LL))(v40, v85, v41);
    v5 = v38;
    if ( v38 < 0 )
    {
      v39 = 1119LL;
      goto LABEL_120;
    }
    v42 = v90;
    Reserved1 = (unsigned __int16 *)v115[0];
    v43 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v86, &Reserved1) + 24);
    v85 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"hint-toastId", 0xDu, 0xCu);
    v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v42 + 64LL))(v42, v85, v43);
    v5 = v38;
    if ( v38 < 0 )
    {
      v39 = 1120LL;
      goto LABEL_120;
    }
    v44 = v90;
    v85 = 0LL;
    if ( *((_DWORD *)v2 + 1) )
    {
      if ( *((_DWORD *)v2 + 1) == 2 )
      {
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"ms-settings:storagepolicies", 0x1Cu, 0x1Bu);
        v48 = v85;
        v87 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v86, L"launch", 7u, 6u);
        v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v44 + 64LL))(v44, v87, v48);
        v5 = v38;
        if ( v38 < 0 )
        {
          v39 = 1129LL;
          goto LABEL_120;
        }
        v49 = v90;
        v85 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"protocol", 9u, 8u);
        v50 = v85;
        v87 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v86, L"activationType", 0xFu, 0xEu);
        v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v49 + 64LL))(v49, v87, v50);
        v5 = v38;
        if ( v38 < 0 )
        {
          v39 = 1130LL;
          goto LABEL_120;
        }
      }
      else
      {
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"command:LaunchSystemStorage", 0x1Cu, 0x1Bu);
        v51 = v85;
        v87 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v86, L"launch", 7u, 6u);
        v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v44 + 64LL))(v44, v87, v51);
        v5 = v38;
        if ( v38 < 0 )
        {
          v39 = 1134LL;
          goto LABEL_120;
        }
        v52 = v90;
        v85 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"Foreground", 0xBu, 0xAu);
        v53 = v85;
        v87 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v86, L"activationType", 0xFu, 0xEu);
        v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v52 + 64LL))(v52, v87, v53);
        v5 = v38;
        if ( v38 < 0 )
        {
          v39 = 1135LL;
          goto LABEL_120;
        }
      }
    }
    else
    {
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"ms-settings:storagesense", 0x19u, 0x18u);
      v45 = v85;
      v87 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v86, L"launch", 7u, 6u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v44 + 64LL))(v44, v87, v45);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1124LL;
        goto LABEL_120;
      }
      v46 = v90;
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"protocol", 9u, 8u);
      v47 = v85;
      v87 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v86, L"activationType", 0xFu, 0xEu);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v46 + 64LL))(v46, v87, v47);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1125LL;
        goto LABEL_120;
      }
    }
    if ( *((_DWORD *)v2 + 4) && *((_DWORD *)v2 + 8) )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v102);
      v38 = (**v89)(v89, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v102);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1143LL;
        goto LABEL_120;
      }
      v54 = v102;
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"/toast", 7u, 6u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v54 + 48LL))(v54, v85, &v111);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1144LL;
        goto LABEL_120;
      }
      v55 = (__int64)v89;
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"actions", 8u, 7u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v55 + 72LL))(v55, v85, &v112);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1147LL;
        goto LABEL_120;
      }
      v38 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v112,
              &v96);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1148LL;
        goto LABEL_120;
      }
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v111 + 176LL))(v111, v96, &v93);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1149LL;
        goto LABEL_120;
      }
      v56 = (__int64)v89;
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"action", 7u, 6u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v56 + 72LL))(v56, v85, &v88);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1152LL;
        goto LABEL_120;
      }
      v38 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v88,
              &v95);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1153LL;
        goto LABEL_120;
      }
      v57 = v96;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v93);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v57 + 176LL))(v57, v95, &v93);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1154LL;
        goto LABEL_120;
      }
      v58 = v88;
      Reserved1 = v17;
      v59 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v86, &Reserved1) + 24);
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"content", 8u, 7u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v58 + 64LL))(v58, v85, v59);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1155LL;
        goto LABEL_120;
      }
      v60 = v88;
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"Foreground", 0xBu, 0xAu);
      v61 = v85;
      v87 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v86, L"activationType", 0xFu, 0xEu);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v60 + 64LL))(v60, v87, v61);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1156LL;
        goto LABEL_120;
      }
      v62 = v88;
      v63 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v86, v2 + 3) + 24);
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"arguments", 0xAu, 9u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v62 + 64LL))(v62, v85, v63);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1157LL;
        goto LABEL_120;
      }
      v64 = v88;
      v65 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v86, v2 + 3) + 24);
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"hint-actionId", 0xEu, 0xDu);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v64 + 64LL))(v64, v85, v65);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1158LL;
        goto LABEL_120;
      }
      v66 = (__int64)v89;
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"action", 7u, 6u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v66 + 72LL))(v66, v85, &v88);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1161LL;
        goto LABEL_120;
      }
      v38 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v88,
              &v95);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1162LL;
        goto LABEL_120;
      }
      v67 = v96;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v93);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v67 + 176LL))(v67, v95, &v93);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1163LL;
        goto LABEL_120;
      }
      v68 = v88;
      Reserved1 = v18;
      v69 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v86, &Reserved1) + 24);
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"content", 8u, 7u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v68 + 64LL))(v68, v85, v69);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1164LL;
        goto LABEL_120;
      }
      v70 = v88;
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"Foreground", 0xBu, 0xAu);
      v71 = v85;
      v87 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v86, L"activationType", 0xFu, 0xEu);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v70 + 64LL))(v70, v87, v71);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1166LL;
        goto LABEL_120;
      }
      v72 = v88;
      v73 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v86, v2 + 5) + 24);
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"arguments", 0xAu, 9u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v72 + 64LL))(v72, v85, v73);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1167LL;
        goto LABEL_120;
      }
      v74 = v88;
      v75 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v86, v2 + 5) + 24);
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"hint-actionId", 0xEu, 0xDu);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v74 + 64LL))(v74, v85, v75);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 1168LL;
        goto LABEL_120;
      }
    }
    v110 = 0LL;
    v94 = 0LL;
    v101 = 0LL;
    v85 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v84,
      L"Windows.UI.Notifications.ToastNotification",
      0x2Bu,
      0x2Au);
    v76 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            v85,
            &v110);
    v5 = v76;
    if ( v76 >= 0 )
    {
      v78 = v110;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
      v76 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v78 + 48LL))(v78, v89, &v94);
      v5 = v76;
      if ( v76 >= 0 )
      {
        v76 = Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification>::As<Windows::UI::Notifications::IToastNotification2>(
                &v94,
                &v101);
        v5 = v76;
        if ( v76 >= 0 )
        {
          v79 = v101;
          v85 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"MSStorGroup", 0xCu, 0xBu);
          v76 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v79 + 64LL))(v79, v85);
          v5 = v76;
          if ( v76 >= 0 )
          {
            v80 = v101;
            v81 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v84, v2 + 7);
            v76 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v80 + 48LL))(v80, *(_QWORD *)(v81 + 24));
            v5 = v76;
            if ( v76 >= 0 )
            {
              v76 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v105 + 48LL))(v105, v94);
              v5 = v76;
              if ( v76 >= 0 )
              {
                v5 = 0;
                goto LABEL_135;
              }
              v77 = 1187LL;
            }
            else
            {
              v77 = 1184LL;
            }
          }
          else
          {
            v77 = 1183LL;
          }
        }
        else
        {
          v77 = 1182LL;
        }
      }
      else
      {
        v77 = 1179LL;
      }
    }
    else
    {
      v77 = 1178LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v77,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v76);
LABEL_135:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v101);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v110);
    goto LABEL_136;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x414,
    (__int64)"shell\\shell32\\lowdisk.cpp",
    (const char *)(unsigned int)v4);
LABEL_144:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v106);
  return (unsigned int)v5;
}
