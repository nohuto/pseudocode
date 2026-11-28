/*
 * XREFs of ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x1800A9C40
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180016A70 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A93B8 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x1800A948C (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z @ 0x1800A981C (--0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x1800A9924 (--1RoVariant@@QEAA@XZ.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1800A9C00 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall LaunchStoreForError(
        int a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        char a4,
        enum PackageOrigin a5,
        unsigned __int64 a6)
{
  int v9; // r15d
  char v10; // di
  unsigned __int32 v11; // eax
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  HRESULT v17; // eax
  HRESULT v18; // eax
  int v19; // eax
  HRESULT v20; // eax
  int v21; // eax
  __int64 v22; // rdi
  __int64 v23; // rbx
  int v24; // eax
  int v25; // r12d
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // rbx
  int v29; // eax
  struct IShellItemArray *v30; // rbx
  int v31; // eax
  void **v32; // rsi
  bool v33; // r14
  void *v34; // rbx
  int v35; // edi
  void *v36; // rax
  int v37; // eax
  const WCHAR *StringRawBuffer; // rax
  LPVOID v39; // rdi
  __int64 v40; // rbx
  int v41; // eax
  char v42[8]; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+68h] [rbp-98h] BYREF
  __int64 v44; // [rsp+70h] [rbp-90h] BYREF
  struct IShellItemArray *v45; // [rsp+78h] [rbp-88h] BYREF
  __int64 v46; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v47; // [rsp+88h] [rbp-78h] BYREF
  __int64 v48; // [rsp+90h] [rbp-70h] BYREF
  void *v49; // [rsp+98h] [rbp-68h] BYREF
  void *ppv; // [rsp+A0h] [rbp-60h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+A8h] [rbp-58h] BYREF
  int v52; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-50h] BYREF
  void *v54; // [rsp+B8h] [rbp-48h] BYREF
  int v55; // [rsp+C0h] [rbp-40h]
  __int64 v56; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v57; // [rsp+D0h] [rbp-30h] BYREF
  void *v58; // [rsp+D8h] [rbp-28h] BYREF
  int v59; // [rsp+E0h] [rbp-20h]
  void **v60; // [rsp+E8h] [rbp-18h]
  struct IInspectable *v61; // [rsp+F0h] [rbp-10h] BYREF
  PCWSTR pszPath[3]; // [rsp+F8h] [rbp-8h] BYREF
  void *v63; // [rsp+110h] [rbp+10h] BYREF
  int v64; // [rsp+118h] [rbp+18h]
  HSTRING_HEADER hstringHeader; // [rsp+120h] [rbp+20h] BYREF
  __int64 v66; // [rsp+138h] [rbp+38h]
  HSTRING_HEADER v67; // [rsp+140h] [rbp+40h] BYREF
  __int64 v68; // [rsp+158h] [rbp+58h]
  WCHAR packageFamilyName[72]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v9 = a1;
  v10 = 0;
  if ( a1 == -2147217664 )
    goto LABEL_4;
  if ( a1 == -2147217656 )
  {
    v10 = 1;
LABEL_4:
    v9 = -2147009284;
  }
  packageFamilyNameLength = 65;
  v11 = PackageFamilyNameFromFullName(a2, &packageFamilyNameLength, packageFamilyName);
  if ( v11 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x57,
             (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
             (const char *)v11);
  if ( (a4 & 4) != 0 )
  {
    v13 = 3;
  }
  else
  {
    v13 = 2;
    if ( (a4 & 2) == 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v13 = 1;
      }
      else if ( (a4 & 0x20) != 0 )
      {
        v13 = 16;
      }
      else
      {
        v13 = (a4 & 0x40) != 0 ? 0x11 : 0;
      }
    }
  }
  memset(pszPath, 0, sizeof(pszPath));
  if ( v10 )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)pszPath,
            L"ms-windows-store://pdp/?PFN=%s",
            packageFamilyName);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 135LL;
      goto LABEL_20;
    }
  }
  else
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)pszPath,
            L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
            packageFamilyName,
            a2,
            a3,
            0,
            v13);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 131LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_59;
    }
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v17 = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v15 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      139LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_58;
  }
  v49 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  v18 = SHCreateShellItemArrayFromShellItem((IShellItem *)ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v49);
  v15 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      142LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_57;
  }
  v45 = (struct IShellItemArray *)v49;
  v48 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
  v19 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
          &v48,
          &v45);
  v15 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      145LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_56;
  }
  v47 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  v20 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_eda9b84f_402c_47fe_a72c_a9e758c7b839, &v47);
  v15 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      149LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_55;
  }
  v53 = 0LL;
  v66 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v21 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(v66, &v53);
  v15 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      153LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_54;
  }
  v22 = v53;
  v46 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  v66 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe",
    0x25u,
    0x24u);
  v23 = v66;
  v68 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v67, L"Windows.Protocol", 0x11u, 0x10u);
  v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v22 + 56LL))(v22, v68, v23, &v46);
  v15 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      160LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v24);
    goto LABEL_53;
  }
  v56 = 0LL;
  v57 = 0LL;
  v42[0] = 0;
  while ( 1 )
  {
    v25 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v46 + 56LL))(v46, v42);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        194LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v25);
      v15 = v25;
      goto LABEL_53;
    }
    if ( !v42[0] )
      goto LABEL_44;
    v26 = v46;
    v44 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    v27 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 48LL))(v26, &v44);
    v15 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        171LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v27);
      goto LABEL_51;
    }
    v28 = v44;
    v45 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    v29 = (*(__int64 (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v28 + 128LL))(v28, &v45);
    v15 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        175LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v29);
      goto LABEL_49;
    }
    v30 = v45;
    v54 = 0LL;
    v55 = 0;
    v60 = &v54;
    v61 = 0LL;
    v66 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Name", 5u, 4u);
    v31 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, struct IInspectable **))v30->lpVtbl->GetAttributes)(
            v30,
            v66,
            &v61);
    v32 = v60;
    v66 = 0LL;
    v33 = v31 >= 0;
    RoVariant::RoVariant((RoVariant *)&v58, v61);
    v34 = v58;
    v35 = v59;
    v58 = 0LL;
    v59 = 0;
    RoVariant::~RoVariant((RoVariant *)&v58);
    v36 = *v32;
    *v32 = v34;
    v63 = v36;
    LODWORD(v36) = *((_DWORD *)v32 + 2);
    *((_DWORD *)v32 + 2) = v35;
    v64 = (int)v36;
    RoVariant::~RoVariant((RoVariant *)&v63);
    if ( v33 )
      break;
LABEL_42:
    RoVariant::~RoVariant((RoVariant *)&v54);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v46 + 64LL))(v46, v42);
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  v67.Reserved.Reserved1 = v54;
  *(_DWORD *)&v67.Reserved.Reserved2[8] = v55;
  string = 0LL;
  v37 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v67, &string);
  v15 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      180LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v37);
    WindowsDeleteString(string);
    string = 0LL;
    RoVariant::~RoVariant((RoVariant *)&v54);
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
LABEL_51:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    goto LABEL_53;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( StrCmpIW(L"ms-windows-store", StringRawBuffer) )
  {
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_42;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v44 + 48LL))(v44, &v56);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v44 + 64LL))(v44, &v57);
  WindowsDeleteString(string);
  string = 0LL;
  RoVariant::~RoVariant((RoVariant *)&v54);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
LABEL_44:
  v39 = v47;
  v40 = v48;
  v52 = 0;
  v66 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Protocol", 0x11u, 0x10u);
  v41 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, __int64, __int64, int, unsigned __int64, _QWORD, int *))(*(_QWORD *)v39 + 56LL))(
          v39,
          v57,
          v56,
          0LL,
          v66,
          v40,
          0x80000,
          a6,
          0LL,
          &v52);
  v15 = v9;
  if ( v41 >= 0 )
    v15 = 2556504;
LABEL_53:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
LABEL_54:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
LABEL_55:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
LABEL_57:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_59:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
  return v15;
}
