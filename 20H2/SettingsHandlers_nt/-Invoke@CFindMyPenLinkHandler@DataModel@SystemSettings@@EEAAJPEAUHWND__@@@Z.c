/*
 * XREFs of ?Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x180194DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F58 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001746C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180060CC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18008F85C (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     InputTrackerUtils::GetPenLocation @ 0x18019326C (InputTrackerUtils--GetPenLocation.c)
 *     ?IsUriSupported@CFindMyPenHelper@DataModel@SystemSettings@@SAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@PEA_N@Z @ 0x1801947C4 (-IsUriSupported@CFindMyPenHelper@DataModel@SystemSettings@@SAJPEAUIUriRuntimeClass@Foundation@Wi.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::Invoke(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this,
        HWND a2)
{
  unsigned __int16 **v2; // r8
  unsigned int v3; // edi
  unsigned int v4; // esi
  int ResourceStringById; // eax
  unsigned int v6; // ebx
  void *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // xmm6_8
  __int64 v10; // xmm7_8
  HRESULT v11; // eax
  int ActivationFactory; // eax
  __int64 v13; // rbx
  HSTRING_HEADER *v14; // rdi
  int v15; // eax
  HSTRING v16; // rbx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, _QWORD *); // rcx
  int IsUriSupported; // eax
  __int64 v19; // rdx
  HRESULT v20; // eax
  HSTRING v21; // rdi
  int v22; // eax
  HRESULT StringReference; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rbx
  HSTRING_HEADER *v36; // rdi
  struct Windows::Foundation::IUriRuntimeClass *v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 (__fastcall ***v42)(_QWORD, GUID *, _QWORD *); // rcx
  struct Windows::Foundation::IUriRuntimeClass *v43; // rcx
  __int64 v44; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 (__fastcall ***v48)(_QWORD, GUID *, _QWORD *); // rcx
  struct Windows::Foundation::IUriRuntimeClass *v49; // rcx
  __int64 v50; // rcx
  bool v51[8]; // [rsp+48h] [rbp-C0h] BYREF
  struct Windows::Foundation::IUriRuntimeClass *v52; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v53; // [rsp+58h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v54)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A8h] BYREF
  __int64 v55; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v56; // [rsp+70h] [rbp-98h] BYREF
  __int64 (__fastcall ***v57)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-90h] BYREF
  __int64 v58; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v59[3]; // [rsp+88h] [rbp-80h] BYREF
  LPVOID pv[4]; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-48h] BYREF
  HSTRING string; // [rsp+D8h] [rbp-30h] BYREF
  HSTRING v63; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v64[32]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  pv[3] = (LPVOID)-2LL;
  LOBYTE(v63) = 0;
  memset(v64, 0, sizeof(v64));
  InputTrackerUtils::GetPenLocation((__int64)&v63);
  if ( !(_BYTE)v63 )
    return 0LL;
  v3 = *(_DWORD *)&v64[28];
  v4 = *(_DWORD *)&v64[24];
  if ( !*(_QWORD *)&v64[24] )
    return 0LL;
  memset(v59, 0, sizeof(v59));
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_SurfacePenName",
                         (unsigned __int16 **)pv,
                         v2);
  v6 = ResourceStringById;
  v7 = pv[0];
  if ( ResourceStringById >= 0 )
  {
    v54 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))__PAIR64__(v3, v4);
    v9 = *(_QWORD *)&v64[16];
    v10 = *(_QWORD *)&v64[8];
    ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           (__int64)v59,
                           (__int64)L"bingmaps://?device=%s&loc=%f~%f&acc=%f&ts=%u",
                           pv[0],
                           *(_OWORD *)&v64[8],
                           *(_QWORD *)v64,
                           (unsigned int)(__PAIR64__(v3, v4) / 0x989680) + 1240428288);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v8 = 652LL;
      goto LABEL_7;
    }
    v55 = 0LL;
    string = 0LL;
    v11 = WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, &hstringHeader, &string);
    if ( v11 >= 0 )
    {
      ActivationFactory = RoGetActivationFactory(string, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v55);
      v6 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)(unsigned int)ActivationFactory);
LABEL_67:
        v44 = v55;
        if ( v55 )
        {
          v55 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
        }
        goto LABEL_69;
      }
      v52 = 0LL;
      v13 = v55;
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&v63, (const WCHAR **)v59);
      v15 = (*(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)v13 + 48LL))(
              v13,
              v14[1].Reserved.Reserved1,
              &v52);
      v6 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x292,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)(unsigned int)v15);
LABEL_65:
        v43 = v52;
        if ( v52 )
        {
          v52 = 0LL;
          (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v43 + 16LL))(v43);
        }
        goto LABEL_67;
      }
      v57 = 0LL;
      if ( WindowsCreateStringReference(L"Windows.System.Launcher", 0x17u, (HSTRING_HEADER *)v64, &v63) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      v16 = v63;
      v17 = v57;
      if ( v57 )
      {
        v57 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v17)[2])(v17);
      }
      IsUriSupported = RoGetActivationFactory(v16, &GUID_00000035_0000_0000_c000_000000000046, &v57);
      v6 = IsUriSupported;
      if ( IsUriSupported < 0 )
      {
        v19 = 661LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)(unsigned int)IsUriSupported);
LABEL_63:
        v42 = v57;
        if ( v57 )
        {
          v57 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v42)[2])(v42);
        }
        goto LABEL_65;
      }
      string = 0LL;
      v20 = WindowsCreateStringReference(L"Microsoft.WindowsMaps_8wekyb3d8bbwe", 0x23u, &hstringHeader, &string);
      if ( v20 < 0 )
      {
LABEL_93:
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
        JUMPOUT(0x1801955D4LL);
      }
      v21 = string;
      string = 0LL;
      IsUriSupported = SystemSettings::DataModel::CFindMyPenHelper::IsUriSupported(v52, v21, v51);
      v6 = IsUriSupported;
      if ( IsUriSupported < 0 )
      {
        v19 = 666LL;
        goto LABEL_22;
      }
      v58 = 0LL;
      v22 = (**v57)(v57, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v58);
      v6 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)(unsigned int)v22);
LABEL_61:
        v41 = v58;
        if ( v58 )
        {
          v58 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
        }
        goto LABEL_63;
      }
      v53 = 0LL;
      if ( !v51[0] )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        v33 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&hstringHeader,
                (__int64)L"https://bing.com/maps/default.aspx?cp=%f~%f&sp=point.%f_%f_%s",
                v10,
                v9,
                v10,
                v9,
                v7);
        v6 = v33;
        if ( v33 >= 0 )
        {
          v35 = v55;
          v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  (HSTRING_HEADER *)&v63,
                  (const WCHAR **)&hstringHeader);
          v37 = v52;
          if ( v52 )
          {
            v52 = 0LL;
            (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v37 + 16LL))(v37);
          }
          v33 = (*(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)v35 + 48LL))(
                  v35,
                  v36[1].Reserved.Reserved1,
                  &v52);
          v6 = v33;
          if ( v33 >= 0 )
          {
            v38 = v58;
            v39 = v53;
            if ( v53 )
            {
              v53 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
            }
            v33 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 *))(*(_QWORD *)v38 + 64LL))(
                    v38,
                    v52,
                    &v53);
            v6 = v33;
            if ( v33 >= 0 )
            {
              if ( hstringHeader.Reserved.Reserved1 )
                CoTaskMemFree(hstringHeader.Reserved.Reserved1);
LABEL_76:
              v46 = v53;
              if ( v53 )
              {
                v53 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
              }
              v47 = v58;
              if ( v58 )
              {
                v58 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
              }
              v48 = v57;
              if ( v57 )
              {
                v57 = 0LL;
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v48)[2])(v48);
              }
              v49 = v52;
              if ( v52 )
              {
                v52 = 0LL;
                (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v49 + 16LL))(v49);
              }
              v50 = v55;
              if ( v55 )
              {
                v55 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
              }
              if ( v7 )
                CoTaskMemFree(v7);
              if ( v59[0] )
                CoTaskMemFree(v59[0]);
              return 0LL;
            }
            v34 = 693LL;
          }
          else
          {
            v34 = 692LL;
          }
        }
        else
        {
          v34 = 690LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v34,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)(unsigned int)v33);
        if ( hstringHeader.Reserved.Reserved1 )
          CoTaskMemFree(hstringHeader.Reserved.Reserved1);
        goto LABEL_59;
      }
      v54 = 0LL;
      v56 = 0LL;
      *(_QWORD *)&v64[16] = 0LL;
      StringReference = WindowsCreateStringReference(
                          L"Windows.System.LauncherOptions",
                          0x1Eu,
                          (HSTRING_HEADER *)&v63,
                          (HSTRING *)&v64[16]);
      if ( StringReference >= 0 )
      {
        v24 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
                *(__int64 *)&v64[16],
                (__int64 *)&v54);
        v6 = v24;
        if ( v24 < 0 )
        {
          v25 = 677LL;
LABEL_39:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
            (const char *)(unsigned int)v24);
          v29 = v56;
          if ( v56 )
          {
            v56 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
          v30 = (__int64)v54;
          if ( v54 )
          {
            v54 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
          }
LABEL_59:
          v40 = v53;
          if ( v53 )
          {
            v53 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
          }
          goto LABEL_61;
        }
        v26 = v56;
        if ( v56 )
        {
          v56 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        v24 = (**v54)(v54, &GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49, &v56);
        v6 = v24;
        if ( v24 < 0 )
        {
          v25 = 678LL;
          goto LABEL_39;
        }
        v24 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v56 + 56LL))(v56, v21);
        v6 = v24;
        if ( v24 < 0 )
        {
          v25 = 679LL;
          goto LABEL_39;
        }
        v27 = v58;
        v28 = v53;
        if ( v53 )
        {
          v53 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
        v24 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*(_QWORD *)v27 + 72LL))(
                v27,
                v52,
                v54,
                &v53);
        v6 = v24;
        if ( v24 < 0 )
        {
          v25 = 680LL;
          goto LABEL_39;
        }
        v31 = v56;
        if ( v56 )
        {
          v56 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
        v32 = (__int64)v54;
        if ( v54 )
        {
          v54 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        }
        goto LABEL_76;
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference);
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
    goto LABEL_93;
  }
  v8 = 646LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_69:
  if ( v7 )
    CoTaskMemFree(v7);
  if ( v59[0] )
    CoTaskMemFree(v59[0]);
  return v6;
}
