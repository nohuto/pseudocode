/*
 * XREFs of ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x1800B9DF0
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801205B0 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015150 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180037E84 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003C110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180090848 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180090D24 (--1RoVariant@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEF14 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180120150 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x180120344 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x180120D18 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall LaunchStoreForError(
        int a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        char a4,
        enum PackageOrigin a5,
        unsigned __int64 a6,
        bool a7)
{
  char v11; // r14
  unsigned __int32 v12; // eax
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  void **v20; // rax
  HRESULT v21; // eax
  IShellItem *v22; // rbx
  void **v23; // rax
  HRESULT v24; // eax
  int v25; // eax
  LPVOID *ppv; // rax
  HRESULT Instance; // eax
  int v28; // eax
  __int64 v29; // rdi
  __int64 v30; // rbx
  int v31; // eax
  int v32; // r14d
  __int64 v33; // rbx
  int v34; // eax
  __int64 v35; // rbx
  int v36; // eax
  __int64 v37; // rbx
  int v38; // eax
  void **v39; // rbx
  bool v40; // di
  void *v41; // rcx
  int v42; // eax
  int v43; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v45; // rdi
  __int64 v46; // rbx
  int v47; // eax
  char v48[8]; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+68h] [rbp-98h] BYREF
  __int64 v50; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51; // [rsp+78h] [rbp-88h] BYREF
  __int64 v52; // [rsp+80h] [rbp-80h] BYREF
  __int64 v53; // [rsp+88h] [rbp-78h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+90h] [rbp-70h] BYREF
  int v55; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v56; // [rsp+98h] [rbp-68h] BYREF
  __int64 v57; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-58h] BYREF
  IShellItem *psi; // [rsp+B0h] [rbp-50h] BYREF
  void *v60; // [rsp+B8h] [rbp-48h] BYREF
  int v61; // [rsp+C0h] [rbp-40h]
  __int64 v62; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v63; // [rsp+D0h] [rbp-30h] BYREF
  void *v64; // [rsp+D8h] [rbp-28h] BYREF
  int v65; // [rsp+E0h] [rbp-20h]
  void **v66; // [rsp+E8h] [rbp-18h]
  struct IInspectable *v67; // [rsp+F0h] [rbp-10h] BYREF
  PCWSTR pszPath[3]; // [rsp+F8h] [rbp-8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+110h] [rbp+10h] BYREF
  __int64 v70; // [rsp+128h] [rbp+28h]
  HSTRING_HEADER v71; // [rsp+130h] [rbp+30h] BYREF
  __int64 v72; // [rsp+148h] [rbp+48h]
  WCHAR packageFamilyName[72]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v11 = 0;
  packageFamilyNameLength = 65;
  v12 = PackageFamilyNameFromFullName(a2, &packageFamilyNameLength, packageFamilyName);
  if ( v12 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x49,
             (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
             (const char *)v12);
  if ( a7 )
  {
    v11 = 1;
    v14 = StringCchPrintfW(
            (unsigned __int16 *)packageFamilyName,
            0x41uLL,
            (size_t *)L"%s",
            L"Microsoft.GamingServices_8wekyb3d8bbwe");
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
    goto LABEL_10;
  }
  if ( a1 == -2147217664 )
    goto LABEL_9;
  if ( a1 == -2147217656 )
  {
    v11 = 1;
LABEL_9:
    a1 = -2147009284;
  }
LABEL_10:
  if ( (a4 & 4) != 0 )
  {
    v16 = 3;
  }
  else
  {
    v16 = 2;
    if ( (a4 & 2) == 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v16 = 1;
      }
      else if ( (a4 & 0x20) != 0 )
      {
        v16 = 16;
      }
      else
      {
        v16 = (a4 & 0x40) != 0 ? 0x11 : 0;
      }
    }
  }
  memset(pszPath, 0, sizeof(pszPath));
  if ( v11 )
  {
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)pszPath,
            (__int64)L"ms-windows-store://pdp/?PFN=%s",
            packageFamilyName);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 148LL;
      goto LABEL_23;
    }
  }
  else
  {
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)pszPath,
            (__int64)L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
            packageFamilyName,
            a2,
            a3,
            0,
            v16);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 144LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_62;
    }
  }
  psi = 0LL;
  v20 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&psi);
  v21 = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v20);
  v18 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_61;
  }
  v22 = psi;
  v58 = 0LL;
  v23 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&v58);
  v24 = SHCreateShellItemArrayFromShellItem(v22, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v23);
  v18 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v24);
    goto LABEL_60;
  }
  v51 = v58;
  v53 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
  v25 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
          &v53,
          &v51);
  v18 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v25);
    goto LABEL_59;
  }
  v57 = 0LL;
  ppv = (LPVOID *)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&v57);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_eda9b84f_402c_47fe_a72c_a9e758c7b839,
               ppv);
  v18 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_58;
  }
  v56 = 0LL;
  v70 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v28 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(v70, &v56);
  v18 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA6,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v28);
    goto LABEL_57;
  }
  v29 = v56;
  v52 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
  v70 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe",
    0x25u,
    0x24u);
  v30 = v70;
  v72 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v71, L"Windows.Protocol", 0x11u, 0x10u);
  v31 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v29 + 56LL))(v29, v72, v30, &v52);
  v18 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v31);
    goto LABEL_56;
  }
  v62 = 0LL;
  v63 = 0LL;
  v48[0] = 0;
  v32 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v52 + 56LL))(v52, v48);
  if ( v32 < 0 )
  {
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v32);
    v18 = v32;
    goto LABEL_56;
  }
  while ( 1 )
  {
    if ( !v48[0] )
      goto LABEL_45;
    v33 = v52;
    v50 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
    v34 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 48LL))(v33, &v50);
    v18 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB8,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v34);
      goto LABEL_54;
    }
    v35 = v50;
    v51 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
    v36 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 128LL))(v35, &v51);
    v18 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBC,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v36);
      goto LABEL_52;
    }
    v37 = v51;
    v60 = 0LL;
    v61 = 0;
    v66 = &v60;
    v67 = 0LL;
    v70 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Name", 5u, 4u);
    v38 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v37 + 48LL))(v37, v70, &v67);
    v39 = v66;
    v70 = 0LL;
    v40 = v38 >= 0;
    RoVariant::RoVariant((RoVariant *)&v64, v67);
    v41 = *v39;
    *v39 = v64;
    v42 = v65;
    v64 = v41;
    v65 = *((_DWORD *)v39 + 2);
    *((_DWORD *)v39 + 2) = v42;
    RoVariant::~RoVariant((RoVariant *)&v64);
    if ( v40 )
      break;
LABEL_44:
    RoVariant::~RoVariant((RoVariant *)&v60);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v52 + 64LL))(v52, v48);
    v32 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v52 + 56LL))(v52, v48);
    if ( v32 < 0 )
      goto LABEL_45;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  v71.Reserved.Reserved1 = v60;
  *(_DWORD *)&v71.Reserved.Reserved2[8] = v61;
  string = 0LL;
  v43 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v71, &string);
  v18 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v43);
    WindowsDeleteString(string);
    string = 0LL;
    RoVariant::~RoVariant((RoVariant *)&v60);
LABEL_52:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
LABEL_54:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
    goto LABEL_56;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( StrCmpIW(L"ms-windows-store", StringRawBuffer) )
  {
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_44;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v50 + 48LL))(v50, &v62);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v50 + 64LL))(v50, &v63);
  WindowsDeleteString(string);
  string = 0LL;
  RoVariant::~RoVariant((RoVariant *)&v60);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
LABEL_45:
  if ( v32 < 0 )
    goto LABEL_55;
  v45 = v57;
  v46 = v53;
  v55 = 0;
  v70 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Protocol", 0x11u, 0x10u);
  v47 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, __int64, int, unsigned __int64, _QWORD, int *))(*(_QWORD *)v45 + 56LL))(
          v45,
          v63,
          v62,
          0LL,
          v70,
          v46,
          0x80000,
          a6,
          0LL,
          &v55);
  v18 = a1;
  if ( v47 >= 0 )
    v18 = 2556504;
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
LABEL_57:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
LABEL_59:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
LABEL_60:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
LABEL_61:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
LABEL_62:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
  return v18;
}
