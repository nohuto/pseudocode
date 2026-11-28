/*
 * XREFs of ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x180183FA8
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x180182DF4 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011BA0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18006C350 (--0-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 *     ?Stop@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006C8BC (-Stop@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflect.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AFA78 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800DB630 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ @ 0x18018260C (--1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ @ 0x180186660 (-StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ.c)
 *     ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x180188CC8 (-AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@.c)
 *     ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x180188D80 (-DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClass.c)
 *     ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x180188FB4 (-GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int ActivationFactory; // eax
  unsigned int v7; // r8d
  __int64 v8; // rdi
  HSTRING_HEADER *v9; // rbx
  int v10; // eax
  unsigned int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rdi
  HSTRING_HEADER *v14; // rbx
  bool v15; // di
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v17; // rbx
  PCWSTR v18; // rax
  unsigned __int16 **v19; // r8
  int ResourceStringById; // eax
  SystemSettings::DataModel::CWebAuthHelper *v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  struct Windows::Foundation::IUriRuntimeClassFactory *v24; // rdx
  const unsigned __int16 *v25; // r8
  HSTRING v27; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // [rsp+58h] [rbp-B0h] BYREF
  struct Windows::Foundation::IUriRuntimeClassFactory *v30; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING v31; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-98h]
  const WCHAR *v33; // [rsp+78h] [rbp-90h] BYREF
  const unsigned __int16 *v34[4]; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-50h]
  volatile signed __int32 *v37[40]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v34[3] = (const unsigned __int16 *)-2LL;
  wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v37);
  v37[0] = (volatile signed __int32 *)&CorpDeviceManagementSettingsTelemetry::WebAuth::`vftable';
  CorpDeviceManagementSettingsTelemetry::WebAuth::StartActivity((CorpDeviceManagementSettingsTelemetry::WebAuth *)v37);
  if ( a2 )
  {
    *((_QWORD *)this + 32) = GetForegroundWindow();
    v29 = 0LL;
    v30 = 0LL;
    memset(v34, 0, 24);
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v5 = v36;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    ActivationFactory = RoGetActivationFactory(v5, &GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, &v29);
    v4 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        999LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_26:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      goto LABEL_27;
    }
    string = 0LL;
    v27 = 0LL;
    v33 = (const WCHAR *)*((_QWORD *)this + 43);
    v8 = (__int64)v29;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v33, v7);
    WindowsDeleteString(0LL);
    string = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v8 + 56LL))(
            v8,
            v9[1].Reserved.Reserved1,
            &string);
    v4 = v10;
    if ( v10 < 0 )
    {
      v12 = 1003LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v10);
LABEL_25:
      WindowsDeleteString(v27);
      v27 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_26;
    }
    v33 = (const WCHAR *)*((_QWORD *)this + 33);
    v13 = (__int64)v29;
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v33, v11);
    WindowsDeleteString(v27);
    v27 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v13 + 56LL))(
            v13,
            v14[1].Reserved.Reserved1,
            &v27);
    v4 = v10;
    if ( v10 < 0 )
    {
      v12 = 1004LL;
      goto LABEL_13;
    }
    v15 = wcsrchr(a2, 0x3Fu) != 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(v27, 0LL);
    v17 = WindowsGetStringRawBuffer(v27, 0LL);
    v18 = WindowsGetStringRawBuffer(string, 0LL);
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v34,
            L"%ws%wcappru=%ws&login_hint=%ws&username=%ws",
            a2,
            v15 ? 38 : 63,
            v18,
            v17,
            StringRawBuffer);
    v4 = v10;
    if ( v10 < 0 )
    {
      v12 = 1012LL;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    v10 = (**v29)(v29, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v30);
    v4 = v10;
    if ( v10 < 0 )
    {
      v12 = 1014LL;
      goto LABEL_13;
    }
    v31 = 0LL;
    v32 = 2LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceRegistration_WebAuthTitle",
                           (STRSAFE_LPWSTR *)&hstringHeader,
                           v19);
    v4 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      SystemSettings::DataModel::CWebAuthHelper::AddUrlToIntranetZone(v21, v30, v34[0]);
      ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
                             &v31,
                             *((_QWORD *)this + 32),
                             v30,
                             v34[0],
                             *((_QWORD *)this + 43),
                             hstringHeader.Reserved.Reserved1,
                             12);
      v4 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        v23 = v32;
        *((_DWORD *)this + 62) = v32;
        if ( v23 )
        {
          *((_DWORD *)this + 132) = HIDWORD(v32);
          v4 = -2147467259;
          goto LABEL_24;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 400);
        *((_QWORD *)this + 51) = -1LL;
        *((_QWORD *)this + 52) = -1LL;
        ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue(
                               (SystemSettings::DataModel::CWebAuthHelper *)&v31,
                               v24,
                               v25,
                               (unsigned __int16 **)this + 50);
        v4 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v37);
          v4 = 0;
          goto LABEL_24;
        }
        v22 = 1038LL;
      }
      else
      {
        v22 = 1032LL;
      }
    }
    else
    {
      v22 = 1020LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_24:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(v31);
    v31 = 0LL;
    goto LABEL_25;
  }
  v4 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    994LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)0x80070057LL);
LABEL_27:
  CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth(v37);
  return v4;
}
