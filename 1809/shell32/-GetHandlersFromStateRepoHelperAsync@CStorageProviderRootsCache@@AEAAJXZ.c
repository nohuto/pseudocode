/*
 * XREFs of ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x1803D9278
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e5c37191cada7e7d3d5c713674fa9e8___::Run @ 0x1803DD310 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e5c37191cada7e7d3d5c713674fa9e8___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180101140 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18019FE9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019FF5C (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18020293C (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180202A6C (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803D9940 (-GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803DB69C (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 *     ?ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z @ 0x1803DC3C0 (-ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804F9DD4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetHandlersFromStateRepoHelperAsync(const WCHAR **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  unsigned int v5; // r8d
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int ActivationFactory; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rbx
  int v21; // eax
  int IconOverlayHandlersFromStateRepo; // eax
  __int64 v23; // rdx
  const unsigned __int16 **v24; // rsi
  HSTRING *v25; // r9
  int v26; // eax
  StateRepoHelpers *StringRawBuffer; // rax
  struct _GUID *v28; // r8
  __int64 v29; // rdx
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h]
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v38; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+68h] [rbp-98h] BYREF
  StateRepoHelpers *v40; // [rsp+70h] [rbp-90h] BYREF
  __int64 v41; // [rsp+78h] [rbp-88h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h] BYREF
  __int64 v43; // [rsp+88h] [rbp-78h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  int v45; // [rsp+98h] [rbp-68h] BYREF
  __int64 v46[2]; // [rsp+A0h] [rbp-60h] BYREF
  const unsigned __int16 *v47; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v48; // [rsp+B8h] [rbp-48h]
  const wchar_t *v49; // [rsp+C8h] [rbp-38h]
  __int128 v50; // [rsp+D0h] [rbp-30h]
  const wchar_t *v51; // [rsp+E0h] [rbp-20h]
  __int128 v52; // [rsp+E8h] [rbp-18h]
  const wchar_t *v53; // [rsp+F8h] [rbp-8h]
  __int128 v54; // [rsp+100h] [rbp+0h]
  const wchar_t *v55; // [rsp+110h] [rbp+10h]
  __int128 v56; // [rsp+118h] [rbp+18h]
  char v57; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v47 = L"CustomStateHandler";
  v48 = 0uLL;
  v49 = L"ThumbnailProviderHandler";
  v50 = 0uLL;
  v51 = L"ExtendedPropertyHandler";
  v52 = 0uLL;
  v53 = L"BannersHandler";
  v54 = 0uLL;
  v55 = L"ContentUriSource";
  v56 = 0uLL;
  v46[0] = 0LL;
  v36 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Application",
    0x2Du,
    0x2Cu);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
         v36,
         v46);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1262LL,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_42;
  }
  v4 = v46[0];
  v44 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v44);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, this + 15, v5);
  v7 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v4 + 128LL))(
         v4,
         v6[1].Reserved.Reserved1,
         &v44);
  v3 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1265LL,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_41;
  }
  v8 = v44;
  v43 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, 0LL, &v43);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1267LL,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_40;
  }
  v42 = 0LL;
  v36 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.ApplicationExtension",
    0x36u,
    0x35u);
  v10 = v36;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
  ActivationFactory = RoGetActivationFactory(v10, &GUID_78662bbb_1464_4279_b5ff_ffccb2bc6529, &v42);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1272LL,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_39;
  }
  v12 = v42;
  v39 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
  v36 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"windows.cloudFiles", 0x13u, 0x12u);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 136LL))(v12, v43, v36, &v39);
  v3 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1276LL,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_38;
  }
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v39 + 56LL))(v39, &v45) >= 0 && v45 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v15, v14, v16, v17);
  v18 = v39;
  v41 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 48LL))(v18, 0LL, &v41);
  v3 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1284LL,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_37;
  }
  v20 = v41;
  v40 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
  v21 = (*(__int64 (__fastcall **)(__int64, StateRepoHelpers **))(*(_QWORD *)v20 + 504LL))(v20, &v40);
  v3 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1287LL,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_36;
  }
  *(_QWORD *)&v38.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
  IconOverlayHandlersFromStateRepo = StateRepoHelpers::LookupInPropertySet(
                                       v40,
                                       (const WCHAR *)&stru_180613768,
                                       (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                                       &v38);
  v3 = IconOverlayHandlersFromStateRepo;
  if ( IconOverlayHandlersFromStateRepo < 0 )
  {
    v23 = 1290LL;
    goto LABEL_33;
  }
  v24 = &v47;
  do
  {
    *(_QWORD *)v38.Data4 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v38.Data4);
    if ( (int)StateRepoHelpers::LookupInPropertySet(
                *(StateRepoHelpers **)&v38.Data1,
                *v24,
                (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                (const struct _GUID *)v38.Data4) < 0 )
      goto LABEL_25;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v26 = StateRepoHelpers::LookupStringInPropertySet(
            *(StateRepoHelpers **)v38.Data4,
            (const WCHAR *)&stru_180613918,
            (struct IInspectable *)&string,
            v25);
    v3 = v26;
    if ( v26 < 0 )
    {
      v29 = 1298LL;
      goto LABEL_30;
    }
    StringRawBuffer = (StateRepoHelpers *)WindowsGetStringRawBuffer(string, 0LL);
    v26 = StateRepoHelpers::ParseCLSID(StringRawBuffer, (const unsigned __int16 *)v24 + 4, v28);
    v3 = v26;
    if ( v26 < 0 )
    {
      v29 = 1299LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v26);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v38.Data4);
      goto LABEL_35;
    }
    WindowsDeleteString(string);
LABEL_25:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v38.Data4);
    v24 += 3;
  }
  while ( v24 != (const unsigned __int16 **)&v57 );
  IconOverlayHandlersFromStateRepo = CStorageProviderRootsCache::InitializeContextMenuVerbs(
                                       (CStorageProviderRootsCache *)this,
                                       *(struct Windows::Foundation::Collections::IPropertySet **)&v38.Data1);
  v3 = IconOverlayHandlersFromStateRepo;
  if ( IconOverlayHandlersFromStateRepo < 0 )
  {
    v23 = 1303LL;
    goto LABEL_33;
  }
  IconOverlayHandlersFromStateRepo = CStorageProviderRootsCache::GetIconOverlayHandlersFromStateRepo(
                                       (CStorageProviderRootsCache *)this,
                                       *(struct IInspectable **)&v38.Data1);
  v3 = IconOverlayHandlersFromStateRepo;
  if ( IconOverlayHandlersFromStateRepo >= 0 )
  {
    v3 = 0;
    v30 = v50;
    *((_OWORD *)this + 11) = v48;
    v31 = v52;
    *((_OWORD *)this + 12) = v30;
    v32 = v54;
    *((_OWORD *)this + 13) = v31;
    v33 = v56;
    *((_OWORD *)this + 10) = v32;
    *((_OWORD *)this + 14) = v33;
  }
  else
  {
    v23 = 1304LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)IconOverlayHandlersFromStateRepo);
  }
LABEL_35:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
LABEL_37:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
LABEL_38:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
LABEL_39:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
LABEL_40:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
LABEL_41:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v44);
LABEL_42:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v46);
  return v3;
}
