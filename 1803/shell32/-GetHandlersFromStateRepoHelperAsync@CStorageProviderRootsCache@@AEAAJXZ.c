/*
 * XREFs of ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x18036FCF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e5c37191cada7e7d3d5c713674fa9e8___::Run @ 0x180372FC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e5c37191cada7e7d3d5c713674fa9e8___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800DAEC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18015CBD4 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18015D248 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801BBB0C (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801BBC34 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803703D0 (-GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803718B4 (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 *     ?ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z @ 0x180372374 (-ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180484EA0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetHandlersFromStateRepoHelperAsync(CStorageProviderRootsCache *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // r14
  const WCHAR *v5; // rsi
  unsigned __int64 v6; // rax
  UINT32 v7; // ebx
  UINT32 v8; // eax
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  int ActivationFactory; // eax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  int IconOverlayHandlersFromStateRepo; // eax
  __int64 v21; // rdx
  const WCHAR **v22; // rsi
  HSTRING *v23; // r9
  int v24; // eax
  StateRepoHelpers *StringRawBuffer; // rax
  struct _GUID *v26; // r8
  __int64 v27; // rdx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B8h]
  HSTRING string; // [rsp+58h] [rbp-B0h] BYREF
  struct _GUID v36; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+70h] [rbp-98h] BYREF
  StateRepoHelpers *v38; // [rsp+78h] [rbp-90h] BYREF
  __int64 v39; // [rsp+80h] [rbp-88h] BYREF
  __int64 v40; // [rsp+88h] [rbp-80h] BYREF
  __int64 v41; // [rsp+90h] [rbp-78h] BYREF
  __int64 v42; // [rsp+98h] [rbp-70h] BYREF
  int v43; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v44[2]; // [rsp+A8h] [rbp-60h] BYREF
  const WCHAR *v45; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v46; // [rsp+C0h] [rbp-48h]
  const wchar_t *v47; // [rsp+D0h] [rbp-38h]
  __int128 v48; // [rsp+D8h] [rbp-30h]
  const wchar_t *v49; // [rsp+E8h] [rbp-20h]
  __int128 v50; // [rsp+F0h] [rbp-18h]
  const wchar_t *v51; // [rsp+100h] [rbp-8h]
  __int128 v52; // [rsp+108h] [rbp+0h]
  const wchar_t *v53; // [rsp+118h] [rbp+10h]
  __int128 v54; // [rsp+120h] [rbp+18h]
  char v55; // [rsp+130h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v45 = L"CustomStateHandler";
  v46 = 0uLL;
  v47 = L"ThumbnailProviderHandler";
  v48 = 0uLL;
  v49 = L"ExtendedPropertyHandler";
  v50 = 0uLL;
  v51 = L"BannersHandler";
  v52 = 0uLL;
  v53 = L"ContentUriSource";
  v54 = 0uLL;
  v44[0] = 0LL;
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Application",
    0x2Du,
    0x2Cu);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
         v34,
         v44);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4EE,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_47;
  }
  v4 = v44[0];
  v42 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
  v5 = (const WCHAR *)*((_QWORD *)this + 15);
  v6 = -1LL;
  v34 = 0LL;
  do
    ++v6;
  while ( v5[v6] );
  if ( v6 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    __debugbreak();
  }
  v7 = v6;
  v8 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, v5, v8, v7);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 128LL))(v4, v34, &v42);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F1,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_46;
  }
  v10 = v42;
  v41 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, 0LL, &v41);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F3,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_45;
  }
  v40 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.ApplicationExtension",
    0x36u,
    0x35u);
  v12 = v34;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
  ActivationFactory = RoGetActivationFactory(v12, &GUID_78662bbb_1464_4279_b5ff_ffccb2bc6529, &v40);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F8,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_44;
  }
  v14 = v40;
  v37 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"windows.cloudFiles", 0x13u, 0x12u);
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v14 + 136LL))(v14, v41, v34, &v37);
  v3 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4FC,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_43;
  }
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v37 + 56LL))(v37, &v43) >= 0 && v43 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  v16 = v37;
  v39 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, 0LL, &v39);
  v3 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x504,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_42;
  }
  v18 = v39;
  v38 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
  v19 = (*(__int64 (__fastcall **)(__int64, StateRepoHelpers **))(*(_QWORD *)v18 + 440LL))(v18, &v38);
  v3 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x507,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_41;
  }
  *(_QWORD *)&v36.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
  IconOverlayHandlersFromStateRepo = StateRepoHelpers::LookupInPropertySet(
                                       v38,
                                       (struct IInspectable *)&stru_180598B80,
                                       (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                                       &v36);
  v3 = IconOverlayHandlersFromStateRepo;
  if ( IconOverlayHandlersFromStateRepo < 0 )
  {
    v21 = 1290LL;
    goto LABEL_38;
  }
  v22 = &v45;
  do
  {
    *(_QWORD *)v36.Data4 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v36.Data4);
    if ( (int)StateRepoHelpers::LookupInPropertySet(
                *(StateRepoHelpers **)&v36.Data1,
                (struct IInspectable *)*v22,
                (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                (const struct _GUID *)v36.Data4) < 0 )
      goto LABEL_30;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v24 = StateRepoHelpers::LookupStringInPropertySet(
            *(StateRepoHelpers **)v36.Data4,
            (struct IInspectable *)&stru_180598B70,
            (struct IInspectable *)&string,
            v23);
    v3 = v24;
    if ( v24 < 0 )
    {
      v27 = 1298LL;
      goto LABEL_35;
    }
    StringRawBuffer = (StateRepoHelpers *)WindowsGetStringRawBuffer(string, 0LL);
    v24 = StateRepoHelpers::ParseCLSID(StringRawBuffer, (const unsigned __int16 *)v22 + 4, v26);
    v3 = v24;
    if ( v24 < 0 )
    {
      v27 = 1299LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v24);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v36.Data4);
      goto LABEL_40;
    }
    WindowsDeleteString(string);
LABEL_30:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v36.Data4);
    v22 += 3;
  }
  while ( v22 != (const WCHAR **)&v55 );
  IconOverlayHandlersFromStateRepo = CStorageProviderRootsCache::InitializeContextMenuVerbs(
                                       this,
                                       *(struct Windows::Foundation::Collections::IPropertySet **)&v36.Data1);
  v3 = IconOverlayHandlersFromStateRepo;
  if ( IconOverlayHandlersFromStateRepo < 0 )
  {
    v21 = 1303LL;
    goto LABEL_38;
  }
  IconOverlayHandlersFromStateRepo = CStorageProviderRootsCache::GetIconOverlayHandlersFromStateRepo(
                                       this,
                                       *(struct IInspectable **)&v36.Data1);
  v3 = IconOverlayHandlersFromStateRepo;
  if ( IconOverlayHandlersFromStateRepo >= 0 )
  {
    v3 = 0;
    v28 = v48;
    *((_OWORD *)this + 11) = v46;
    v29 = v50;
    *((_OWORD *)this + 12) = v28;
    v30 = v52;
    *((_OWORD *)this + 13) = v29;
    v31 = v54;
    *((_OWORD *)this + 10) = v30;
    *((_OWORD *)this + 14) = v31;
  }
  else
  {
    v21 = 1304LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)IconOverlayHandlersFromStateRepo);
  }
LABEL_40:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
LABEL_41:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
LABEL_42:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
LABEL_43:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
LABEL_44:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
LABEL_45:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
LABEL_46:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
LABEL_47:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v44);
  return v3;
}
