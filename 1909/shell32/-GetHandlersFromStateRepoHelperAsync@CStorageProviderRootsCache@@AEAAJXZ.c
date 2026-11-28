/*
 * XREFs of ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x1803D7D7C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4e905052e21b2ca1a4ce8cb51d65236d___::Run @ 0x1803DBCA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4e905052e21b2ca1a4ce8cb51d65236d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A1480 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180205B00 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180205C30 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803D8434 (-GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803DA02C (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 *     ?ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z @ 0x1803DAD50 (-ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA378 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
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
  __int64 v14; // rcx
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  int IconOverlayHandlersFromStateRepo; // eax
  __int64 v20; // rdx
  const unsigned __int16 **v21; // rsi
  HSTRING *v22; // r9
  int v23; // eax
  StateRepoHelpers *StringRawBuffer; // rax
  struct _GUID *v25; // r8
  __int64 v26; // rdx
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-B8h]
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h] BYREF
  StateRepoHelpers *v37; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  __int64 v40; // [rsp+88h] [rbp-78h] BYREF
  __int64 v41; // [rsp+90h] [rbp-70h] BYREF
  int v42; // [rsp+98h] [rbp-68h] BYREF
  __int64 v43[2]; // [rsp+A0h] [rbp-60h] BYREF
  const unsigned __int16 *v44; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v45; // [rsp+B8h] [rbp-48h]
  const wchar_t *v46; // [rsp+C8h] [rbp-38h]
  __int128 v47; // [rsp+D0h] [rbp-30h]
  const wchar_t *v48; // [rsp+E0h] [rbp-20h]
  __int128 v49; // [rsp+E8h] [rbp-18h]
  const wchar_t *v50; // [rsp+F8h] [rbp-8h]
  __int128 v51; // [rsp+100h] [rbp+0h]
  const wchar_t *v52; // [rsp+110h] [rbp+10h]
  __int128 v53; // [rsp+118h] [rbp+18h]
  char v54; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v44 = L"CustomStateHandler";
  v45 = 0uLL;
  v46 = L"ThumbnailProviderHandler";
  v47 = 0uLL;
  v48 = L"ExtendedPropertyHandler";
  v49 = 0uLL;
  v50 = L"BannersHandler";
  v51 = 0uLL;
  v52 = L"ContentUriSource";
  v53 = 0uLL;
  v43[0] = 0LL;
  v33 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Application",
    0x2Du,
    0x2Cu);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
         v33,
         v43);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4EE,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_42;
  }
  v4 = v43[0];
  v41 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, this + 15, v5);
  v7 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v4 + 128LL))(
         v4,
         v6[1].Reserved.Reserved1,
         &v41);
  v3 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F1,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_41;
  }
  v8 = v41;
  v40 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, 0LL, &v40);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F3,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_40;
  }
  v39 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.ApplicationExtension",
    0x36u,
    0x35u);
  v10 = v33;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
  ActivationFactory = RoGetActivationFactory(v10, &GUID_78662bbb_1464_4279_b5ff_ffccb2bc6529, &v39);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F8,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_39;
  }
  v12 = v39;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
  v33 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"windows.cloudFiles", 0x13u, 0x12u);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 136LL))(v12, v40, v33, &v36);
  v3 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4FC,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_38;
  }
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v36 + 56LL))(v36, &v42) >= 0 && v42 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v14);
  v15 = v36;
  v38 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, 0LL, &v38);
  v3 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x504,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_37;
  }
  v17 = v38;
  v37 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
  v18 = (*(__int64 (__fastcall **)(__int64, StateRepoHelpers **))(*(_QWORD *)v17 + 504LL))(v17, &v37);
  v3 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x507,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_36;
  }
  *(_QWORD *)&v35.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
  IconOverlayHandlersFromStateRepo = StateRepoHelpers::LookupInPropertySet(
                                       v37,
                                       (const WCHAR *)&stru_1806173C8,
                                       (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                                       &v35);
  v3 = IconOverlayHandlersFromStateRepo;
  if ( IconOverlayHandlersFromStateRepo < 0 )
  {
    v20 = 1290LL;
    goto LABEL_33;
  }
  v21 = &v44;
  do
  {
    *(_QWORD *)v35.Data4 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v35.Data4);
    if ( (int)StateRepoHelpers::LookupInPropertySet(
                *(StateRepoHelpers **)&v35.Data1,
                *v21,
                (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                (const struct _GUID *)v35.Data4) < 0 )
      goto LABEL_25;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v23 = StateRepoHelpers::LookupStringInPropertySet(
            *(StateRepoHelpers **)v35.Data4,
            (const WCHAR *)&stru_180617578,
            (struct IInspectable *)&string,
            v22);
    v3 = v23;
    if ( v23 < 0 )
    {
      v26 = 1298LL;
      goto LABEL_30;
    }
    StringRawBuffer = (StateRepoHelpers *)WindowsGetStringRawBuffer(string, 0LL);
    v23 = StateRepoHelpers::ParseCLSID(StringRawBuffer, (const unsigned __int16 *)v21 + 4, v25);
    v3 = v23;
    if ( v23 < 0 )
    {
      v26 = 1299LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v23);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v35.Data4);
      goto LABEL_35;
    }
    WindowsDeleteString(string);
LABEL_25:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v35.Data4);
    v21 += 3;
  }
  while ( v21 != (const unsigned __int16 **)&v54 );
  IconOverlayHandlersFromStateRepo = CStorageProviderRootsCache::InitializeContextMenuVerbs(
                                       (CStorageProviderRootsCache *)this,
                                       *(struct Windows::Foundation::Collections::IPropertySet **)&v35.Data1);
  v3 = IconOverlayHandlersFromStateRepo;
  if ( IconOverlayHandlersFromStateRepo < 0 )
  {
    v20 = 1303LL;
    goto LABEL_33;
  }
  IconOverlayHandlersFromStateRepo = CStorageProviderRootsCache::GetIconOverlayHandlersFromStateRepo(
                                       (CStorageProviderRootsCache *)this,
                                       *(struct IInspectable **)&v35.Data1);
  v3 = IconOverlayHandlersFromStateRepo;
  if ( IconOverlayHandlersFromStateRepo >= 0 )
  {
    v3 = 0;
    v27 = v47;
    *((_OWORD *)this + 11) = v45;
    v28 = v49;
    *((_OWORD *)this + 12) = v27;
    v29 = v51;
    *((_OWORD *)this + 13) = v28;
    v30 = v53;
    *((_OWORD *)this + 10) = v29;
    *((_OWORD *)this + 14) = v30;
  }
  else
  {
    v20 = 1304LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)IconOverlayHandlersFromStateRepo);
  }
LABEL_35:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
LABEL_37:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
LABEL_38:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
LABEL_39:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
LABEL_40:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
LABEL_41:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
LABEL_42:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v43);
  return v3;
}
