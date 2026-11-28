/*
 * XREFs of ?ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAG_K@Z @ 0x18049C700
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18049B6AC (-GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180030EDC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180100450 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180101140 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ @ 0x180499568 (--1MRTHelperBase@ShellMRTHelper@@QEAA@XZ.c)
 *     ?IsResourceString@@YA_NPEBG@Z @ 0x18049C088 (-IsResourceString@@YA_NPEBG@Z.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x18049D344 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ReadPathFromFileTypeAssociation(
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a1,
        WCHAR *a2,
        char *a3)
{
  int v6; // eax
  int v7; // edi
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  PCWSTR StringRawBuffer; // rax
  int v15; // eax
  bool v16; // al
  const WCHAR *v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  char *v21; // rbx
  int v22; // eax
  __int64 v23; // rdi
  int ActivationFactory; // eax
  LPVOID v25; // rdi
  int v26; // eax
  __int64 v27; // rdi
  HRESULT v28; // eax
  __int64 v29; // rdx
  const WCHAR *v30; // rax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-A9h] BYREF
  __int64 v33; // [rsp+38h] [rbp-91h]
  LPVOID pv; // [rsp+40h] [rbp-89h] BYREF
  HSTRING v35; // [rsp+48h] [rbp-81h] BYREF
  __int64 v36; // [rsp+50h] [rbp-79h] BYREF
  HSTRING string; // [rsp+58h] [rbp-71h] BYREF
  __int64 v38; // [rsp+60h] [rbp-69h] BYREF
  __int64 v39; // [rsp+68h] [rbp-61h] BYREF
  __int64 v40; // [rsp+70h] [rbp-59h] BYREF
  unsigned __int16 *v41[3]; // [rsp+78h] [rbp-51h] BYREF
  __int128 v42; // [rsp+90h] [rbp-39h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-29h]
  __int64 v44; // [rsp+A8h] [rbp-21h]
  __int64 v45; // [rsp+B0h] [rbp-19h]
  __int64 v46; // [rsp+B8h] [rbp-11h] BYREF
  __int128 v47; // [rsp+C0h] [rbp-9h]
  __int128 v48; // [rsp+D0h] [rbp+7h]
  __int64 v49; // [rsp+E0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v40 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a1 + 144LL))(
         a1,
         &v40);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v40;
    v39 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 96LL))(v8, &v39);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        506LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v9);
LABEL_44:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
      goto LABEL_45;
    }
    v10 = v39;
    v38 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 96LL))(v10, &v38);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        509LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v11);
LABEL_43:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
      goto LABEL_44;
    }
    v12 = v38;
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 208LL))(v12, &string);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        512LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v13);
LABEL_42:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_43;
    }
    v42 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v49 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    *(_WORD *)((char *)&v45 + 5) = 1;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v46,
            (__int64)StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v15;
    if ( v15 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        22LL,
        (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
        (const char *)(unsigned int)v15);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        515LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v7);
LABEL_41:
      ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v42);
      goto LABEL_42;
    }
    HIBYTE(v45) = 1;
    memset(v41, 0, sizeof(v41));
    v16 = IsResourceString(a2);
    v17 = &pszStart;
    if ( !v16 )
      v17 = L"ms-resource:///";
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v41,
            (__int64)v17,
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v18;
    if ( v18 < 0 )
    {
      v19 = 519LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v18);
LABEL_40:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v41);
      goto LABEL_41;
    }
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v41, (char *)a2);
    v7 = v18;
    if ( v18 < 0 )
    {
      v19 = 520LL;
      goto LABEL_20;
    }
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v20 = ShellMRTHelper::MRTHelperBase::ResolvePath(
            (ShellMRTHelper::MRTHelperBase *)&v42,
            v41[0],
            (unsigned __int16 **)&pv);
    v21 = (char *)pv;
    if ( v20 >= 0 && !IsResourceString((LPCWCH)pv) )
    {
      v22 = StringCchCopyW(a3, 260LL, v21);
      v7 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          526LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v22);
        goto LABEL_38;
      }
      goto LABEL_37;
    }
    pv = 0LL;
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.StateRepository.PackageLocation",
      0x31u,
      0x30u);
    v23 = v33;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
    ActivationFactory = RoGetActivationFactory(v23, &GUID_dd4cd077_46ac_4e8f_9afb_f0055ae35b32, &pv);
    v7 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v25 = pv;
      v36 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
      v26 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)v25 + 96LL))(v25, v38, &v36);
      v7 = v26;
      if ( v26 >= 0 )
      {
        v27 = v36;
        v35 = 0LL;
        WindowsDeleteString(0LL);
        v35 = 0LL;
        v28 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 144LL))(v27, &v35);
        v7 = v28;
        if ( v28 >= 0 )
        {
          v30 = WindowsGetStringRawBuffer(v35, 0LL);
          v28 = PathCchCombine((PWSTR)a3, 0x104uLL, v30, a2);
          v7 = v28;
          if ( v28 >= 0 )
          {
            WindowsDeleteString(v35);
            v35 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
LABEL_37:
            v7 = 0;
LABEL_38:
            if ( v21 )
              CoTaskMemFree(v21);
            goto LABEL_40;
          }
          v29 = 541LL;
        }
        else
        {
          v29 = 540LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v28);
        WindowsDeleteString(v35);
        v35 = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          537LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v26);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        534LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)ActivationFactory);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
    goto LABEL_38;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    503LL,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v6);
LABEL_45:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
  return (unsigned int)v7;
}
